/*
 * XREFs of sub_1803E9228 @ 0x1803E9228
 * Callers:
 *     sub_1803EB430 @ 0x1803EB430 (sub_1803EB430.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1803E9228(__int64 *lpMem)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *lpMem = (__int64)off_1805C4070;
  lpMem[1] = (__int64)off_1805C4050;
  lpMem[2] = (__int64)off_1805C40D8;
  v2 = lpMem[7];
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = lpMem[6];
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  sub_1800E2310(lpMem + 5);
  sub_180111ECC(lpMem);
  return lpMem;
}
