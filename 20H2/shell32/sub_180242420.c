/*
 * XREFs of sub_180242420 @ 0x180242420
 * Callers:
 *     sub_18012F7B0 @ 0x18012F7B0 (sub_18012F7B0.c)
 *     sub_180244040 @ 0x180244040 (sub_180244040.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180242420(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805A6EB8;
    *((_QWORD *)lpMem + 1) = off_1805A6E98;
    sub_1800444F8((__int64 *)lpMem + 3);
    sub_180111ECC(lpMem);
  }
  return v2;
}
