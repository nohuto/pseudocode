/*
 * XREFs of sub_180076D60 @ 0x180076D60
 * Callers:
 *     sub_180076988 @ 0x180076988 (sub_180076988.c)
 *     sub_18012F600 @ 0x18012F600 (sub_18012F600.c)
 *     sub_18012F610 @ 0x18012F610 (sub_18012F610.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180076D60(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805B1420;
    *((_QWORD *)a1 + 1) = off_1805B13F8;
    *((_QWORD *)a1 + 2) = off_1805B13D0;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
