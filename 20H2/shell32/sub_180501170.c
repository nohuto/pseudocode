/*
 * XREFs of sub_180501170 @ 0x180501170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1805003DC @ 0x1805003DC (sub_1805003DC.c)
 */

__int64 __fastcall sub_180501170(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &stru_180621F10, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  sub_1805003DC(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180621C40, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
