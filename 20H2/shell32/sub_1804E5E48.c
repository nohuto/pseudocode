/*
 * XREFs of sub_1804E5E48 @ 0x1804E5E48
 * Callers:
 *     sub_1804E7250 @ 0x1804E7250 (sub_1804E7250.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804E5E48(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return UnInitThread(a1);
  }
  return result;
}
