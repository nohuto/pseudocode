/*
 * XREFs of sub_1800A98F0 @ 0x1800A98F0
 * Callers:
 *     sub_180130D20 @ 0x180130D20 (sub_180130D20.c)
 *     sub_180130D30 @ 0x180130D30 (sub_180130D30.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800A98F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_180599EA0;
    *((_QWORD *)a1 + 1) = off_180599E58;
    *((_QWORD *)a1 + 2) = off_180599E38;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
