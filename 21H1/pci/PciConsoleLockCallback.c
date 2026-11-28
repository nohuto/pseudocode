/*
 * XREFs of PciConsoleLockCallback @ 0x1C003C860
 * Callers:
 *     <none>
 * Callees:
 *     PciSetConsoleState @ 0x1C003D4DC (PciSetConsoleState.c)
 */

void __fastcall PciConsoleLockCallback(PVOID CallbackContext, _BYTE *Argument1, PVOID Argument2)
{
  PciSetConsoleState(2 - (unsigned int)(*Argument1 != 0), Argument1, Argument2);
}
