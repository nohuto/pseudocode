/*
 * XREFs of sub_1803C9750 @ 0x1803C9750
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBAF0 @ 0x1803CBAF0 (sub_1803CBAF0.c)
 */

__int64 __fastcall sub_1803C9750(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1803CBAF0();
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(a1 + 168) + 136LL))(
             *(_QWORD *)(a1 + 168),
             a2,
             a3,
             a4);
  return result;
}
