/*
 * XREFs of sub_180418A64 @ 0x180418A64
 * Callers:
 *     sub_180418320 @ 0x180418320 (sub_180418320.c)
 *     sub_180418620 @ 0x180418620 (sub_180418620.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180418A64(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 result; // rax

  if ( a3 )
  {
    v5 = *(_QWORD *)(a1 + 224);
    if ( v5 )
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 48LL))(v5, 0LL);
  }
  if ( a4 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return result;
}
