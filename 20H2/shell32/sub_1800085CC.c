/*
 * XREFs of sub_1800085CC @ 0x1800085CC
 * Callers:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z @ 0x180008590 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800085CC(_QWORD *a1)
{
  void *v2; // rcx

  *a1 = &off_18058FD40;
  a1[2] = &off_18058FD70;
  a1[3] = &off_18058FD90;
  v2 = (void *)a1[6];
  a1[6] = 0LL;
  CoTaskMemFree(v2);
  sub_1800E2310(a1 + 5);
  *a1 = &off_1805908E0;
  return sub_180071A98(a1 + 1);
}
