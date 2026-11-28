/*
 * XREFs of sub_1803C9C10 @ 0x1803C9C10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBBC0 @ 0x1803CBBC0 (sub_1803CBBC0.c)
 */

__int64 __fastcall sub_1803C9C10(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1803CBBC0(a1 - 24);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**(_QWORD **)(a1 + 152) + 128LL))(
             *(_QWORD *)(a1 + 152),
             a2,
             a3,
             a4);
  return result;
}
