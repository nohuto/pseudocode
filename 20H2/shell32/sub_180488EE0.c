/*
 * XREFs of sub_180488EE0 @ 0x180488EE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 */

__int64 __fastcall sub_180488EE0(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_18048BD14(a1 - 24);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 112) + 120LL))(
             *(_QWORD *)(a1 + 112),
             a2,
             a3,
             a4);
  return result;
}
