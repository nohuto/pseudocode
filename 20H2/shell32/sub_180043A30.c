/*
 * XREFs of sub_180043A30 @ 0x180043A30
 * Callers:
 *     sub_18004399C @ 0x18004399C (sub_18004399C.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180043A30(__int64 a1)
{
  *(_QWORD *)a1 = &off_18058B410;
  *(_QWORD *)(a1 + 1192) = 0LL;
  *(_DWORD *)(a1 + 1200) = 1;
  *(_QWORD *)(a1 + 1224) = off_1805B1358;
  *(_DWORD *)(a1 + 2844) &= 0xFFFFFFF8;
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  InitializeCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  return a1;
}
