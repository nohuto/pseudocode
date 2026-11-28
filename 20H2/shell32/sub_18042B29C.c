/*
 * XREFs of sub_18042B29C @ 0x18042B29C
 * Callers:
 *     sub_18042E1D0 @ 0x18042E1D0 (sub_18042E1D0.c)
 * Callees:
 *     sub_1800A4340 @ 0x1800A4340 (sub_1800A4340.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18042B29C(__int64 *lpMem)
{
  volatile signed __int32 *v2; // rcx
  __int64 v3; // rcx

  *lpMem = (__int64)off_1805C7720;
  lpMem[1] = (__int64)off_1805C76F0;
  v2 = (volatile signed __int32 *)lpMem[3];
  lpMem[3] = 0LL;
  if ( v2 )
    sub_1800A4340(v2);
  sub_1800DE7B0(lpMem + 4);
  v3 = lpMem[7];
  lpMem[7] = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  sub_180111ECC(lpMem);
  return lpMem;
}
