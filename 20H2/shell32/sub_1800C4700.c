/*
 * XREFs of sub_1800C4700 @ 0x1800C4700
 * Callers:
 *     sub_18053BF8C @ 0x18053BF8C (sub_18053BF8C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall sub_1800C4700(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  _BOOL8 result; // rax

  v4 = *(_QWORD *)(a1 + 88);
  result = 0;
  if ( !v4 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4) )
  {
    v5 = *(_QWORD *)(a1 + 80);
    if ( !v5 || (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, a2) )
      return 1;
  }
  return result;
}
