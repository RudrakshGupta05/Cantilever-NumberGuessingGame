let startGame, makeGuess, getMessage;

Module.onRuntimeInitialized = () => {
  startGame = Module.cwrap("startGame", "void", []);
  makeGuess = Module.cwrap("makeGuess", "number", ["number"]);
  getMessage = Module.cwrap("getMessage", "string", []);

  document.getElementById("start").disabled = false;
};

document.getElementById("start").addEventListener("click", () => {
  startGame();
  document.getElementById("message").textContent = "Game started! Make your guess.";
});

document.getElementById("submit").addEventListener("click", () => {
  const guess = parseInt(document.getElementById("guess").value);
  if (isNaN(guess)) {
    document.getElementById("message").textContent = "Please enter a valid number.";
    return;
  }

  makeGuess(guess);
  const message = getMessage();
  document.getElementById("message").textContent = message;
});