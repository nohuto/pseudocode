/*
 * XREFs of sub_18000C8C0 @ 0x18000C8C0
 * Callers:
 *     sub_1802D0A00 @ 0x1802D0A00 (sub_1802D0A00.c)
 * Callees:
 *     sub_18000C910 @ 0x18000C910 (sub_18000C910.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18000C8C0(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = sub_18000C910();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 8) + 96LL))(
             *(_QWORD *)(a1 + 8),
             a2,
             a3);
  return result;
}
