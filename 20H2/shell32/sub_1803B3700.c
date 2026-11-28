/*
 * XREFs of sub_1803B3700 @ 0x1803B3700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B3624 @ 0x1803B3624 (sub_1803B3624.c)
 */

__int64 __fastcall sub_1803B3700(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5, int a6)
{
  __int64 result; // rax

  result = sub_1803B3624(a1);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64, int))(**(_QWORD **)(a1 + 24) + 32LL))(
             *(_QWORD *)(a1 + 24),
             a2,
             a3,
             a4,
             a5,
             a6);
  return result;
}
