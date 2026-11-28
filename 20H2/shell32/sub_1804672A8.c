/*
 * XREFs of sub_1804672A8 @ 0x1804672A8
 * Callers:
 *     sub_180467994 @ 0x180467994 (sub_180467994.c)
 * Callees:
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_1804672A8(__int64 a1))(LPVOID lpMem)
{
  void *v2; // rcx

  *(_QWORD *)a1 = off_1805C9298;
  *(_QWORD *)(a1 + 8) = off_1805C92F0;
  *(_QWORD *)(a1 + 16) = off_1805C9320;
  *(_QWORD *)(a1 + 24) = off_1805C92E8;
  v2 = *(void **)(a1 + 120);
  if ( v2 != (void *)-1LL )
  {
    CloseHandle(v2);
    *(_QWORD *)(a1 + 120) = -1LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 56));
  sub_180062B8C(a1 + 88);
  sub_1800E2310((__int64 *)(a1 + 80));
  sub_1800E2310((__int64 *)(a1 + 72));
  return sub_18030262C((_QWORD *)(a1 + 24));
}
