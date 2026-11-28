/*
 * XREFs of sub_180482E1C @ 0x180482E1C
 * Callers:
 *     sub_180482F8C @ 0x180482F8C (sub_180482F8C.c)
 *     unknown_libname_818 @ 0x1804832C0 (unknown_libname_818.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void (__fastcall ****__fastcall sub_180482E1C(void (__fastcall ****lpMem)(_QWORD)))(_QWORD)
{
  void (__fastcall ***v2)(_QWORD); // rcx

  *lpMem = (void (__fastcall ***)(_QWORD))&off_1805CAE90;
  (**lpMem[2])(lpMem[2]);
  v2 = lpMem[1];
  if ( v2 )
  {
    lpMem[1] = 0LL;
    (*v2)[2](v2);
  }
  sub_180111ECC(lpMem);
  return lpMem;
}
