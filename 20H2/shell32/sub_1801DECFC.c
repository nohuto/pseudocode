/*
 * XREFs of sub_1801DECFC @ 0x1801DECFC
 * Callers:
 *     sub_1801DF3A0 @ 0x1801DF3A0 (sub_1801DF3A0.c)
 *     sub_1801DFBE8 @ 0x1801DFBE8 (sub_1801DFBE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801BBF10 @ 0x1801BBF10 (sub_1801BBF10.c)
 */

__int64 __fastcall sub_1801DECFC(_QWORD *a1)
{
  signed int v1; // eax
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*a1 + 48LL))(*a1, &v3);
  if ( v1 < 0 )
    sub_1801BBF10(v1);
  return v3;
}
