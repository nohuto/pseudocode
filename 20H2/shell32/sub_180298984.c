/*
 * XREFs of sub_180298984 @ 0x180298984
 * Callers:
 *     sub_180298C64 @ 0x180298C64 (sub_180298C64.c)
 *     sub_18029A3C0 @ 0x18029A3C0 (sub_18029A3C0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180298824 @ 0x180298824 (sub_180298824.c)
 *     sub_180298DFC @ 0x180298DFC (sub_180298DFC.c)
 *     sub_18029ABFC @ 0x18029ABFC (sub_18029ABFC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_180298984(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)&off_1805B6910;
  if ( *((int *)lpMem + 3) >= 0 )
  {
    sub_18029ABFC(lpMem, 0xFFFFFFFFLL);
    sub_180298DFC(lpMem);
  }
  sub_1800444F8(lpMem + 6);
  v2 = lpMem[5];
  lpMem[5] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180298824(lpMem + 2);
  sub_1800444F8(lpMem + 9);
  sub_180111ECC(lpMem);
  return lpMem;
}
