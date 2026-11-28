/*
 * XREFs of sub_1801DF370 @ 0x1801DF370
 * Callers:
 *     sub_1801DF3A0 @ 0x1801DF3A0 (sub_1801DF3A0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 */

__int64 __fastcall sub_1801DF370(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 120LL))(*a1, *a2);
  if ( (int)result < 0 )
    sub_1801BBF10(result);
  return result;
}
