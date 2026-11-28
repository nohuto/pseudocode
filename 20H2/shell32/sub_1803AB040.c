/*
 * XREFs of sub_1803AB040 @ 0x1803AB040
 * Callers:
 *     sub_1801344B0 @ 0x1801344B0 (sub_1801344B0.c)
 *     sub_1803AB6C4 @ 0x1803AB6C4 (sub_1803AB6C4.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803AAFF0 @ 0x1803AAFF0 (sub_1803AAFF0.c)
 */

__int64 __fastcall sub_1803AB040(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805A97F8;
    *((_QWORD *)lpMem + 1) = off_1805A97C0;
    sub_1803AAFF0(*((volatile signed __int32 **)lpMem + 3));
    sub_180111ECC(lpMem);
  }
  return v2;
}
