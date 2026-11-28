/*
 * XREFs of sub_180429570 @ 0x180429570
 * Callers:
 *     sub_1804299B0 @ 0x1804299B0 (sub_1804299B0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_180429570(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)off_1805C7650;
  lpMem[1] = (__int64)off_1805C7620;
  sub_1800444F8(lpMem + 3);
  v2 = lpMem[4];
  lpMem[4] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1800444F8(lpMem + 5);
  sub_1800444F8(lpMem + 6);
  sub_180111ECC(lpMem);
  return lpMem;
}
