/*
 * XREFs of sub_180292E50 @ 0x180292E50
 * Callers:
 *     sub_180130E30 @ 0x180130E30 (sub_180130E30.c)
 *     sub_180292498 @ 0x180292498 (sub_180292498.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180292E50(LPVOID lpMem)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 4);
  if ( !v2 && lpMem )
  {
    *(_QWORD *)lpMem = off_1805B64D8;
    *((_QWORD *)lpMem + 1) = off_1805B64B8;
    sub_180006ADC((void **)lpMem + 3);
    sub_180111ECC(lpMem);
  }
  return v2;
}
