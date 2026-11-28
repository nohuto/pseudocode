/*
 * XREFs of sub_18029886C @ 0x18029886C
 * Callers:
 *     sub_18029A2F0 @ 0x18029A2F0 (sub_18029A2F0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180298824 @ 0x180298824 (sub_180298824.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18029886C(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)&off_1805B6958;
  sub_180298824(lpMem + 2);
  v2 = lpMem[3];
  lpMem[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
