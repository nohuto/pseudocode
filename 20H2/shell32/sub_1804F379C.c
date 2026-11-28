/*
 * XREFs of sub_1804F379C @ 0x1804F379C
 * Callers:
 *     sub_1804F3844 @ 0x1804F3844 (sub_1804F3844.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 */

__int64 __fastcall sub_1804F379C(_QWORD *a1)
{
  void *v2; // rcx

  *a1 = off_1805CE548;
  a1[1] = off_1805CE528;
  a1[2] = off_1805CE4F8;
  v2 = (void *)a1[9];
  a1[9] = 0LL;
  CoTaskMemFree(v2);
  sub_1800E2310(a1 + 8);
  sub_1800E2310(a1 + 7);
  return sub_180019FB0((__int64)a1);
}
