/*
 * XREFs of sub_18052A410 @ 0x18052A410
 * Callers:
 *     sub_1801397A0 @ 0x1801397A0 (sub_1801397A0.c)
 *     sub_1805297F0 @ 0x1805297F0 (sub_1805297F0.c)
 *     sub_18052A880 @ 0x18052A880 (sub_18052A880.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18052A4D0 @ 0x18052A4D0 (sub_18052A4D0.c)
 */

__int64 __fastcall sub_18052A410(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 6);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805CF9B8;
    *((_QWORD *)lpMem + 1) = off_1805CF990;
    sub_18052A4D0(*((_QWORD *)lpMem + 4));
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
