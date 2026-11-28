/*
 * XREFs of sub_180032040 @ 0x180032040
 * Callers:
 *     sub_180031DD8 @ 0x180031DD8 (sub_180031DD8.c)
 *     sub_180031F80 @ 0x180031F80 (sub_180031F80.c)
 *     sub_180137FD0 @ 0x180137FD0 (sub_180137FD0.c)
 *     sub_180137FE0 @ 0x180137FE0 (sub_180137FE0.c)
 * Callees:
 *     sub_1800BB400 @ 0x1800BB400 (sub_1800BB400.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180032040(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 35);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_18058ABF0;
    *((_QWORD *)lpMem + 1) = off_18058AB58;
    *((_QWORD *)lpMem + 2) = off_18058AB30;
    sub_1800BB400();
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
