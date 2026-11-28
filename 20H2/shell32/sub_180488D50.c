/*
 * XREFs of sub_180488D50 @ 0x180488D50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048BA68 @ 0x18048BA68 (sub_18048BA68.c)
 */

__int64 __fastcall sub_180488D50(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = sub_18048BA68();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(**(_QWORD **)(a1 + 64) + 160LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3);
  return result;
}
