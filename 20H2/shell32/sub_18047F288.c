/*
 * XREFs of sub_18047F288 @ 0x18047F288
 * Callers:
 *     sub_18036A530 @ 0x18036A530 (sub_18036A530.c)
 *     sub_18047EE20 @ 0x18047EE20 (sub_18047EE20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18047F288(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 48);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 56LL))(v1);
  return result;
}
