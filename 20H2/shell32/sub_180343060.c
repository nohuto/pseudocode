/*
 * XREFs of sub_180343060 @ 0x180343060
 * Callers:
 *     sub_1801331B0 @ 0x1801331B0 (sub_1801331B0.c)
 *     sub_1801331C0 @ 0x1801331C0 (sub_1801331C0.c)
 *     sub_180346480 @ 0x180346480 (sub_180346480.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180343060(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805BD0F8;
    *((_QWORD *)a1 + 1) = off_1805BD0B8;
    *((_QWORD *)a1 + 2) = off_1805BD098;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
