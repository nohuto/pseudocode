/*
 * XREFs of sub_18032DB10 @ 0x18032DB10
 * Callers:
 *     sub_18032DA30 @ 0x18032DA30 (sub_18032DA30.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18032DB10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805BC418;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
