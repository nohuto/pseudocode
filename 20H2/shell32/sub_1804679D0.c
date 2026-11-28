/*
 * XREFs of sub_1804679D0 @ 0x1804679D0
 * Callers:
 *     sub_180137910 @ 0x180137910 (sub_180137910.c)
 *     sub_180469EF0 @ 0x180469EF0 (sub_180469EF0.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18030262C @ 0x18030262C (sub_18030262C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_1804679D0(__int64 *lpMem, char a2)
{
  __int64 v4; // rcx

  sub_1800E2310(lpMem + 8);
  v4 = lpMem[7];
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  sub_1800E2310(lpMem + 6);
  sub_18030262C(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
