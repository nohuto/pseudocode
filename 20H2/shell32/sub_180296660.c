/*
 * XREFs of sub_180296660 @ 0x180296660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800870B8 @ 0x1800870B8 (sub_1800870B8.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180296660(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[3];
  if ( v4 )
  {
    lpMem[3] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_1800870B8(lpMem + 2);
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
