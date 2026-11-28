/*
 * XREFs of sub_180551730 @ 0x180551730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180551730(__int64 a1, int a2, int a3)
{
  if ( a2 == -1 )
    a2 = (*(_DWORD *)(a1 - 8) >> 27) & 3;
  *(_DWORD *)(a1 + 52) = a2;
  return sub_1805424E0(a1 - 376, a2, a3);
}
