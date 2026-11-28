/*
 * XREFs of sub_1803CAC40 @ 0x1803CAC40
 * Callers:
 *     sub_180135020 @ 0x180135020 (sub_180135020.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBBC0 @ 0x1803CBBC0 (sub_1803CBBC0.c)
 */

__int64 __fastcall sub_1803CAC40(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax

  result = sub_1803CBBC0(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(a1 + 160) + 152LL))(
             *(_QWORD *)(a1 + 160),
             a2,
             a3 | *(_DWORD *)(a1 + 216));
  return result;
}
