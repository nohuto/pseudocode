/*
 * XREFs of CallbackFunction @ 0x1C0055550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CallbackFunction(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  if ( Argument1 == (PVOID)3 )
    byte_1C0034700 = Argument2 == 0LL;
}
