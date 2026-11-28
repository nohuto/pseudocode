/*
 * XREFs of sub_18001ADE0 @ 0x18001ADE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18001ADE0(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[5];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_180005630(lpMem + 4);
  *lpMem = (__int64)off_18058F070;
  lpMem[1] = (__int64)off_18058F028;
  sub_1800444F8(lpMem + 3);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
