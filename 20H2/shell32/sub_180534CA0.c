/*
 * XREFs of sub_180534CA0 @ 0x180534CA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_180534CA0(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _BOOL8 result; // rax

  result = 0;
  if ( *(_QWORD *)(a1 + 24) != a2 )
  {
    v2 = *(_QWORD *)(a1 + 56);
    if ( !v2 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) == 1 )
      return 1;
  }
  return result;
}
