/*
 * XREFs of sub_18008ECE0 @ 0x18008ECE0
 * Callers:
 *     sub_18008E88C @ 0x18008E88C (sub_18008E88C.c)
 *     sub_18012FF10 @ 0x18012FF10 (sub_18012FF10.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18026D980 @ 0x18026D980 (sub_18026D980.c)
 */

__int64 __fastcall sub_18008ECE0(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805913B0;
    *((_QWORD *)lpMem + 1) = off_180591370;
    sub_18026D980(*((LPVOID *)lpMem + 3));
    sub_180111ECC(lpMem);
  }
  return v2;
}
