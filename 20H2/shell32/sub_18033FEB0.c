/*
 * XREFs of sub_18033FEB0 @ 0x18033FEB0
 * Callers:
 *     sub_180340420 @ 0x180340420 (sub_180340420.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18033FEB0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805BD078;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
