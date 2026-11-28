/*
 * XREFs of sub_1803CB240 @ 0x1803CB240
 * Callers:
 *     sub_180135030 @ 0x180135030 (sub_180135030.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803CBBC0 @ 0x1803CBBC0 (sub_1803CBBC0.c)
 */

__int64 __fastcall sub_1803CB240(__int64 a1, unsigned __int16 a2)
{
  __int64 result; // rax

  result = sub_1803CBBC0(a1 - 16);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 104LL))(*(_QWORD *)(a1 + 160), a2);
  return result;
}
