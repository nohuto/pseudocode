/*
 * XREFs of sub_1C003E970 @ 0x1C003E970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C003FE7C @ 0x1C003FE7C (sub_1C003FE7C.c)
 */

void __fastcall sub_1C003E970(PVOID CallbackContext, _BYTE *Argument1, PVOID Argument2)
{
  sub_1C003FE7C(2 - (unsigned int)(*Argument1 != 0), Argument1, Argument2);
}
