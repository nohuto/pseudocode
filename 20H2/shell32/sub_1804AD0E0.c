/*
 * XREFs of sub_1804AD0E0 @ 0x1804AD0E0
 * Callers:
 *     sub_1804AC9C4 @ 0x1804AC9C4 (sub_1804AC9C4.c)
 *     sub_1804AE230 @ 0x1804AE230 (sub_1804AE230.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1804AD0E0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 24);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805CCD10;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
