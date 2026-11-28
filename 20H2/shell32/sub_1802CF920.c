/*
 * XREFs of sub_1802CF920 @ 0x1802CF920
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000C910 @ 0x18000C910 (sub_18000C910.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CF920(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax

  result = sub_18000C910(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 80LL))(
             *(_QWORD *)(a1 + 8),
             a2,
             a3,
             a4);
  return result;
}
