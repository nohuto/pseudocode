/*
 * XREFs of sub_180489F40 @ 0x180489F40
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048BA68 @ 0x18048BA68 (sub_18048BA68.c)
 */

__int64 __fastcall sub_180489F40(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  *(_OWORD *)a3 = *(_OWORD *)&xmmword_1805F61D8;
  *(_DWORD *)(a3 + 16) = 0;
  result = sub_18048BA68();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 64) + 40LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             a3);
  return result;
}
