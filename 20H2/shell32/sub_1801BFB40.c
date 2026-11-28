/*
 * XREFs of sub_1801BFB40 @ 0x1801BFB40
 * Callers:
 *     sub_1801BE210 @ 0x1801BE210 (sub_1801BE210.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1801BFB40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805B1928;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
