/*
 * XREFs of sub_180321BC0 @ 0x180321BC0
 * Callers:
 *     sub_180324330 @ 0x180324330 (sub_180324330.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_180321BC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805BBB48;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
