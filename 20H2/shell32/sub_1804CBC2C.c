/*
 * XREFs of sub_1804CBC2C @ 0x1804CBC2C
 * Callers:
 *     sub_180138A50 @ 0x180138A50 (sub_180138A50.c)
 *     sub_1804CBF00 @ 0x1804CBF00 (sub_1804CBF00.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1804CBC2C(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  *lpMem = (__int64)off_1805CD540;
  lpMem[1] = (__int64)off_1805CD568;
  lpMem[2] = (__int64)off_1805CD588;
  sub_1800444F8(lpMem + 5);
  v4 = lpMem[6];
  lpMem[6] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  lpMem[2] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 3);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
