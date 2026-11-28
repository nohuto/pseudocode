/*
 * XREFs of sub_18045A2E0 @ 0x18045A2E0
 * Callers:
 *     sub_1802B2210 @ 0x1802B2210 (sub_1802B2210.c)
 *     sub_1802CB440 @ 0x1802CB440 (sub_1802CB440.c)
 *     sub_180320270 @ 0x180320270 (sub_180320270.c)
 *     sub_1804FBF50 @ 0x1804FBF50 (sub_1804FBF50.c)
 * Callees:
 *     sub_1800059FC @ 0x1800059FC (sub_1800059FC.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 */

__int64 __fastcall sub_18045A2E0(__int64 a1, IUnknown *a2, int a3, __int64 a4, _DWORD *a5)
{
  sub_180077F88();
  *(_DWORD *)(a1 + 48) = a3;
  *(_DWORD *)(a1 + 64) = *a5;
  IUnknown_Set((IUnknown **)(a1 + 56), a2);
  sub_1800059FC(*(_QWORD *)(a1 + 56), (_DWORD *)(a1 + 68), (_DWORD *)(a1 + 72));
  return 0LL;
}
