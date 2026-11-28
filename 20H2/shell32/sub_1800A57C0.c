/*
 * XREFs of sub_1800A57C0 @ 0x1800A57C0
 * Callers:
 *     sub_1800A56FC @ 0x1800A56FC (sub_1800A56FC.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 __fastcall sub_1800A57C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805B14F8;
    sub_180111ECC((LPVOID)a1);
  }
  return v1;
}
