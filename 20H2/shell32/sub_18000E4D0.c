/*
 * XREFs of sub_18000E4D0 @ 0x18000E4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000E5CC @ 0x18000E5CC (sub_18000E5CC.c)
 */

__int64 __fastcall sub_18000E4D0(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  sub_18000E5CC(
    -2147483646LL,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
    L"TestSyncManager",
    &xmmword_1806D7360);
  return 1LL;
}
