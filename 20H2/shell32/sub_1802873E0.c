/*
 * XREFs of sub_1802873E0 @ 0x1802873E0
 * Callers:
 *     sub_180287BD0 @ 0x180287BD0 (sub_180287BD0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1802873E0(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)off_1805B6208;
  lpMem[1] = (__int64)off_1805B6230;
  lpMem[2] = (__int64)off_1805B6160;
  sub_1800444F8(lpMem + 4);
  v2 = lpMem[5];
  lpMem[5] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180071A98(lpMem + 11);
  sub_180071A98(lpMem + 6);
  sub_180111ECC(lpMem);
  return lpMem;
}
