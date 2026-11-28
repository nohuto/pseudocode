/*
 * XREFs of sub_180488FC0 @ 0x180488FC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 */

__int64 __fastcall sub_180488FC0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  *(_OWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 16) = 0LL;
  result = sub_18048BD14(a1 - 24);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 112) + 136LL))(
             *(_QWORD *)(a1 + 112),
             a2,
             a3,
             a4);
  return result;
}
