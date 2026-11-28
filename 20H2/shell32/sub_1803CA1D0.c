/*
 * XREFs of sub_1803CA1D0 @ 0x1803CA1D0
 * Callers:
 *     sub_180134E10 @ 0x180134E10 (sub_180134E10.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBBC0 @ 0x1803CBBC0 (sub_1803CBBC0.c)
 */

__int64 __fastcall sub_1803CA1D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1803CBBC0(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 112LL))(*(_QWORD *)(a1 + 160), a2);
  return result;
}
