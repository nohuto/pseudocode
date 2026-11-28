/*
 * XREFs of sub_18032DFAC @ 0x18032DFAC
 * Callers:
 *     sub_1803304C0 @ 0x1803304C0 (sub_1803304C0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032E8B4 @ 0x18032E8B4 (sub_18032E8B4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18032DFAC(__int64 *lpMem)
{
  __int64 v2; // rcx

  *lpMem = (__int64)off_1805BCA68;
  lpMem[1] = (__int64)off_1805BCB28;
  sub_1800444F8(lpMem + 7);
  v2 = lpMem[8];
  lpMem[8] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1800DE7B0(lpMem + 9);
  sub_18032E8B4(lpMem + 3);
  sub_180111ECC(lpMem);
  return lpMem;
}
