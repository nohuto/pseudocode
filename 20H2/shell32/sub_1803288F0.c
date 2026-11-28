/*
 * XREFs of sub_1803288F0 @ 0x1803288F0
 * Callers:
 *     sub_180132E70 @ 0x180132E70 (sub_180132E70.c)
 *     sub_180328940 @ 0x180328940 (sub_180328940.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1803288F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805BC028;
    *((_QWORD *)a1 + 1) = off_1805BC048;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
