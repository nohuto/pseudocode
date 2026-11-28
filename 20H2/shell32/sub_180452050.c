/*
 * XREFs of sub_180452050 @ 0x180452050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall sub_180452050(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[8];
  if ( v4 )
  {
    lpMem[8] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_1800E2310(lpMem + 7);
  sub_1800E2310(lpMem + 6);
  *lpMem = (__int64)&off_1805AA1D8;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
