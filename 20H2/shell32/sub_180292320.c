/*
 * XREFs of sub_180292320 @ 0x180292320
 * Callers:
 *     sub_1802920E0 @ 0x1802920E0 (sub_1802920E0.c)
 *     sub_180292F3C @ 0x180292F3C (sub_180292F3C.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180292320(LPVOID lpMem)
{
  sub_180006ADC((void **)lpMem + 2);
  sub_1800444F8((__int64 *)lpMem + 3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)lpMem + 1) + 16LL))(*((_QWORD *)lpMem + 1));
  sub_180111ECC(lpMem);
  return lpMem;
}
