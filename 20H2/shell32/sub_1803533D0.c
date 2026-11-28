/*
 * XREFs of sub_1803533D0 @ 0x1803533D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180350460 @ 0x180350460 (sub_180350460.c)
 */

__int64 __fastcall sub_1803533D0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180620CF0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*a1 + 264LL))(*a1, a1[1]);
  sub_180350460(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180622500, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
