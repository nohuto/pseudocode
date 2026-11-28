/*
 * XREFs of sub_18038FE14 @ 0x18038FE14
 * Callers:
 *     sub_180394470 @ 0x180394470 (sub_180394470.c)
 * Callees:
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_18038FE14(_QWORD *lpMem)
{
  __int64 v2; // rcx

  *lpMem = &off_1805BEEA0;
  v2 = lpMem[3];
  lpMem[3] = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  sub_1800B5D40(lpMem + 4);
  sub_1800B5D8C((__int64)(lpMem + 4));
  sub_180111ECC(lpMem);
  return lpMem;
}
