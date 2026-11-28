/*
 * XREFs of sub_180087540 @ 0x180087540
 * Callers:
 *     sub_180087470 @ 0x180087470 (sub_180087470.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180087540(__int64 a1)
{
  *(_QWORD *)a1 = &off_180591168;
  *(_QWORD *)(a1 + 8) = off_180591140;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return a1;
}
