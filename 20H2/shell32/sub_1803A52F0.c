/*
 * XREFs of sub_1803A52F0 @ 0x1803A52F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180357890 @ 0x180357890 (sub_180357890.c)
 */

_QWORD *__fastcall sub_1803A52F0(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[9];
  if ( v4 )
  {
    lpMem[9] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_180357890((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
