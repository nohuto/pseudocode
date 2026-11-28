/*
 * XREFs of sub_180487E94 @ 0x180487E94
 * Callers:
 *     sub_18048B050 @ 0x18048B050 (sub_18048B050.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD **__fastcall sub_180487E94(_QWORD **lpMem)
{
  *lpMem = &off_1805CB228;
  (*(void (__fastcall **)(_QWORD *))(*lpMem[2] + 16LL))(lpMem[2]);
  (*(void (__fastcall **)(_QWORD *))(*lpMem[3] + 16LL))(lpMem[3]);
  (*(void (__fastcall **)(_QWORD *))(*lpMem[4] + 16LL))(lpMem[4]);
  sub_180111ECC(lpMem);
  return lpMem;
}
