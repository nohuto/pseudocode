/*
 * XREFs of sub_1803A2DB0 @ 0x1803A2DB0
 * Callers:
 *     sub_1803A3910 @ 0x1803A3910 (sub_1803A3910.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803A2DB0(_QWORD *lpMem)
{
  __int64 v2; // rcx

  *lpMem = &off_1805BF2D0;
  v2 = lpMem[2];
  lpMem[2] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)lpMem[4] + 16LL))(lpMem[4]);
  sub_180111ECC(lpMem);
  return lpMem;
}
