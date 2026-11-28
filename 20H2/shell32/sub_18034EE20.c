/*
 * XREFs of sub_18034EE20 @ 0x18034EE20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034F5E0 @ 0x18034F5E0 (sub_18034F5E0.c)
 */

__int64 __fastcall sub_18034EE20(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_18034F5E0(a1 - 8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64))(**(_QWORD **)(a1 + 40) + 120LL))(
             *(_QWORD *)(a1 + 40),
             a2,
             a3,
             a4);
  return result;
}
