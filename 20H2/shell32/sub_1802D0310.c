/*
 * XREFs of sub_1802D0310 @ 0x1802D0310
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000C910 @ 0x18000C910 (sub_18000C910.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802D0310(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_18000C910(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 8) + 32LL))(
             *(_QWORD *)(a1 + 8),
             a2,
             a3,
             a4);
  return result;
}
