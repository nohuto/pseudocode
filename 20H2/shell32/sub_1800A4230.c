/*
 * XREFs of sub_1800A4230 @ 0x1800A4230
 * Callers:
 *     sub_1800A4030 @ 0x1800A4030 (sub_1800A4030.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800A4230(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805997A0;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
