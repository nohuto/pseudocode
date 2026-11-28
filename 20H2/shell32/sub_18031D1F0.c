/*
 * XREFs of sub_18031D1F0 @ 0x18031D1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18025B880 @ 0x18025B880 (sub_18025B880.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18031D1F0(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[16];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_1800E2310(lpMem + 14);
  sub_1800E2310(lpMem + 13);
  sub_18025B880(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
