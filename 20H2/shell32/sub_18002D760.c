/*
 * XREFs of sub_18002D760 @ 0x18002D760
 * Callers:
 *     sub_18002D17C @ 0x18002D17C (sub_18002D17C.c)
 *     sub_18057E520 @ 0x18057E520 (sub_18057E520.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002D760(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
