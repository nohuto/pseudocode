/*
 * XREFs of sub_180416B00 @ 0x180416B00
 * Callers:
 *     sub_180416100 @ 0x180416100 (sub_180416100.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180416B00(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805C59F0;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
