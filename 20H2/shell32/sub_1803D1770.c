/*
 * XREFs of sub_1803D1770 @ 0x1803D1770
 * Callers:
 *     sub_1803D2640 @ 0x1803D2640 (sub_1803D2640.c)
 * Callees:
 *     sub_1803D5E14 @ 0x1803D5E14 (sub_1803D5E14.c)
 */

__int64 __fastcall sub_1803D1770(__int64 a1)
{
  *(_DWORD *)(a1 + 8) = 1;
  *(_QWORD *)a1 = &off_1805A9940;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  sub_1803D5E14(a1);
  *(_DWORD *)(a1 + 8868) = 99;
  *(_QWORD *)(a1 + 8880) = 0LL;
  *(_DWORD *)(a1 + 8864) = 0;
  *(_QWORD *)(a1 + 8872) = 0LL;
  return a1;
}
