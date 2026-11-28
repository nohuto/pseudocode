/*
 * XREFs of sub_1802423A0 @ 0x1802423A0
 * Callers:
 *     sub_18012F7A0 @ 0x18012F7A0 (sub_18012F7A0.c)
 *     SHELL32_910_0 @ 0x180243A60 (SHELL32_910_0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1802423A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805B39B8;
    *((_QWORD *)a1 + 1) = off_1805B3978;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
