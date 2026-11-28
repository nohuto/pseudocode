/*
 * XREFs of sub_18048A2A0 @ 0x18048A2A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048BA68 @ 0x18048BA68 (sub_18048BA68.c)
 */

__int64 __fastcall sub_18048A2A0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  __int64 result; // rax

  *a4 = 0LL;
  *a5 = 0LL;
  result = sub_18048BA68();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD *, _QWORD *))(**(_QWORD **)(a1 + 64) + 96LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3,
             a4,
             a5);
  return result;
}
