/*
 * XREFs of sub_180437F00 @ 0x180437F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD **__fastcall sub_180437F00(_QWORD **lpMem, char a2)
{
  *lpMem = &off_1805AA0E0;
  (*(void (__fastcall **)(_QWORD *))(*lpMem[1] + 16LL))(lpMem[1]);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
