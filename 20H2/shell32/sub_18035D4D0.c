/*
 * XREFs of sub_18035D4D0 @ 0x18035D4D0
 * Callers:
 *     sub_1801339A0 @ 0x1801339A0 (sub_1801339A0.c)
 *     sub_1801339B0 @ 0x1801339B0 (sub_1801339B0.c)
 *     sub_18035D9B0 @ 0x18035D9B0 (sub_18035D9B0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_18035D4D0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805BE4F8;
    *((_QWORD *)a1 + 1) = off_1805BE4D0;
    *((_QWORD *)a1 + 2) = off_1805BE488;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
