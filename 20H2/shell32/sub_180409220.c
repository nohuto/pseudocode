/*
 * XREFs of sub_180409220 @ 0x180409220
 * Callers:
 *     sub_18040A918 @ 0x18040A918 (sub_18040A918.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180409468 @ 0x180409468 (sub_180409468.c)
 */

__int64 __fastcall sub_180409220(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = sub_180409468();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 200) + 32LL))(
             *(_QWORD *)(a1 + 200),
             a2,
             a3);
  return result;
}
