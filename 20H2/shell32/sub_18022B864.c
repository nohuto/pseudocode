/*
 * XREFs of sub_18022B864 @ 0x18022B864
 * Callers:
 *     sub_18022C230 @ 0x18022C230 (sub_18022C230.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18022B864(_QWORD *lpMem)
{
  __int64 v2; // rcx

  *lpMem = off_1805B3790;
  lpMem[1] = off_1805B3768;
  v2 = lpMem[3];
  lpMem[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
