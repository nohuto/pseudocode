/*
 * XREFs of Function @ 0x1800FC3D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800FC454 @ 0x1800FC454 (sub_1800FC454.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Function(HANDLE *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180621050, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  (*((void (__fastcall **)(HANDLE *))*a1 + 2))(a1);
  if ( !SetEvent(a1[2]) )
    sub_180036360();
  sub_1800FC454(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v4, &stru_180621A60, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
