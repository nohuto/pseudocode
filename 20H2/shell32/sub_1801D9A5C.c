/*
 * XREFs of sub_1801D9A5C @ 0x1801D9A5C
 * Callers:
 *     sub_1801D2F34 @ 0x1801D2F34 (sub_1801D2F34.c)
 *     sub_1801EA8B4 @ 0x1801EA8B4 (sub_1801EA8B4.c)
 *     sub_1802B93A8 @ 0x1802B93A8 (sub_1802B93A8.c)
 *     sub_18045AAF0 @ 0x18045AAF0 (sub_18045AAF0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801D9A5C(LPVOID *a1)
{
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[6]);
  CoTaskMemFree(a1[7]);
  CoTaskMemFree(a1[8]);
  CoTaskMemFree(a1[9]);
  CoTaskMemFree(a1[10]);
}
