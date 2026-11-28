/*
 * XREFs of sub_180320270 @ 0x180320270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180321E50 @ 0x180321E50 (sub_180321E50.c)
 *     sub_18045A2E0 @ 0x18045A2E0 (sub_18045A2E0.c)
 */

__int64 __fastcall sub_180320270(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  sub_18045A2E0(a1);
  *a5 &= 2u;
  *(_DWORD *)(a1 + 64) = *a5;
  sub_180321E50(a1);
  return 0LL;
}
