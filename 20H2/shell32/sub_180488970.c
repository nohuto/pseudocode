/*
 * XREFs of sub_180488970 @ 0x180488970
 * Callers:
 *     sub_1804889E0 @ 0x1804889E0 (sub_1804889E0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 */

__int64 __fastcall sub_180488970(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  __int64 result; // rax

  *a4 = 0LL;
  result = sub_18048BD14(a1 - 24);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 112) + 32LL))(
             *(_QWORD *)(a1 + 112),
             a2,
             a3,
             a4);
  return result;
}
