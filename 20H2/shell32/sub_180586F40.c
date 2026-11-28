/*
 * XREFs of sub_180586F40 @ 0x180586F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180586EB4 @ 0x180586EB4 (sub_180586EB4.c)
 */

_QWORD *__fastcall sub_180586F40(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx

  v4 = lpMem[6];
  if ( v4 )
  {
    lpMem[6] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  sub_180586EB4((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
