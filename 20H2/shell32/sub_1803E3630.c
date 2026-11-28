/*
 * XREFs of sub_1803E3630 @ 0x1803E3630
 * Callers:
 *     sub_1803DDF50 @ 0x1803DDF50 (sub_1803DDF50.c)
 *     sub_1803E3994 @ 0x1803E3994 (sub_1803E3994.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803E3630(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 176);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  return result;
}
