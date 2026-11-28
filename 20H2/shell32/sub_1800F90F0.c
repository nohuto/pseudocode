/*
 * XREFs of sub_1800F90F0 @ 0x1800F90F0
 * Callers:
 *     sub_1800F8FD4 @ 0x1800F8FD4 (sub_1800F8FD4.c)
 *     sub_180132EC0 @ 0x180132EC0 (sub_180132EC0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800F90F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805B1750;
    *((_QWORD *)a1 + 1) = off_1805B1730;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
