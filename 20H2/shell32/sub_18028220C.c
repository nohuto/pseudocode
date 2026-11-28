/*
 * XREFs of sub_18028220C @ 0x18028220C
 * Callers:
 *     sub_1802821B8 @ 0x1802821B8 (sub_1802821B8.c)
 *     sub_180282EA8 @ 0x180282EA8 (sub_180282EA8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int *__fastcall sub_18028220C(unsigned int *lpMem)
{
  if ( *lpMem )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)lpMem + 1) + 32LL))(
      *((_QWORD *)lpMem + 1),
      *((_QWORD *)lpMem + 2),
      lpMem[1]);
  sub_1800444F8((__int64 *)lpMem + 1);
  sub_1800444F8((__int64 *)lpMem + 2);
  sub_180111ECC(lpMem);
  return lpMem;
}
