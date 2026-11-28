/*
 * XREFs of sub_1803D2AD0 @ 0x1803D2AD0
 * Callers:
 *     sub_1803D2640 @ 0x1803D2640 (sub_1803D2640.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1803D2AD0(char *lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 2);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = &off_1805A9940;
    DeleteCriticalSection((LPCRITICAL_SECTION)(lpMem + 16));
    sub_180111ECC(lpMem);
  }
  return v2;
}
