/*
 * XREFs of sub_1803202E0 @ 0x1803202E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180321E50 @ 0x180321E50 (sub_180321E50.c)
 */

__int64 __fastcall sub_1803202E0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  *(_DWORD *)(a1 + 48) = a2;
  if ( a4 )
    *a4 = *(_DWORD *)(a1 + 64);
  sub_180321E50(a1);
  return 0LL;
}
