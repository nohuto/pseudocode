/*
 * XREFs of sub_180006B10 @ 0x180006B10
 * Callers:
 *     sub_180006824 @ 0x180006824 (sub_180006824.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180006B10(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_18058AA10;
    sub_1800444F8(lpMem + 2);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
