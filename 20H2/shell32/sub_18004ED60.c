/*
 * XREFs of sub_18004ED60 @ 0x18004ED60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_18004ED60(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  *lpMem = &off_18058C770;
  v4 = lpMem[2];
  lpMem[2] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *lpMem = &off_18058C740;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
