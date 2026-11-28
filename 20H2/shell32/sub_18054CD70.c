/*
 * XREFs of sub_18054CD70 @ 0x18054CD70
 * Callers:
 *     sub_18054D180 @ 0x18054D180 (sub_18054D180.c)
 * Callees:
 *     sub_1800C32D0 @ 0x1800C32D0 (sub_1800C32D0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18054CD70(volatile signed __int32 *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement(lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805ABD40;
    sub_1800C32D0(*((_QWORD *)lpMem + 1) + 376LL);
    sub_180111ECC((LPVOID)lpMem);
  }
  return v2;
}
