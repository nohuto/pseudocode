/*
 * XREFs of sub_18035F7B0 @ 0x18035F7B0
 * Callers:
 *     sub_1803629F0 @ 0x1803629F0 (sub_1803629F0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD **__fastcall sub_18035F7B0(_QWORD **lpMem, char a2)
{
  *lpMem = &off_1805A94F8;
  (*(void (__fastcall **)(_QWORD *))(*lpMem[2] + 16LL))(lpMem[2]);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
