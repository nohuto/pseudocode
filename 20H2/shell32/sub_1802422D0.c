/*
 * XREFs of sub_1802422D0 @ 0x1802422D0
 * Callers:
 *     sub_180243D00 @ 0x180243D00 (sub_180243D00.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1802422D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805B3A78;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
