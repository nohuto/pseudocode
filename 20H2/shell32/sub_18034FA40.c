/*
 * XREFs of sub_18034FA40 @ 0x18034FA40
 * Callers:
 *     sub_180350000 @ 0x180350000 (sub_180350000.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18034FA40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805BD7F8;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
