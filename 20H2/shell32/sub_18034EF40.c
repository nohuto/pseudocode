/*
 * XREFs of sub_18034EF40 @ 0x18034EF40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034F5E0 @ 0x18034F5E0 (sub_18034F5E0.c)
 */

__int64 __fastcall sub_18034EF40(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_18034F5E0(a1 - 8);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 40) + 136LL))(
             *(_QWORD *)(a1 + 40),
             a2,
             a3,
             a4);
  return result;
}
