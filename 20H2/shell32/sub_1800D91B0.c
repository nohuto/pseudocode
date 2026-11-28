/*
 * XREFs of sub_1800D91B0 @ 0x1800D91B0
 * Callers:
 *     sub_1800D9010 @ 0x1800D9010 (sub_1800D9010.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800D91B0(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805A3B48;
  *(_QWORD *)(a1 + 8) = off_1805A3B20;
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return a1;
}
