/*
 * XREFs of sub_180509550 @ 0x180509550
 * Callers:
 *     sub_180139370 @ 0x180139370 (sub_180139370.c)
 *     sub_180509818 @ 0x180509818 (sub_180509818.c)
 * Callees:
 *     sub_180508F38 @ 0x180508F38 (sub_180508F38.c)
 */

__int64 __fastcall sub_180509550(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_180508F38((LPVOID)a1);
  return v1;
}
