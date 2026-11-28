/*
 * XREFs of sub_1801017BC @ 0x1801017BC
 * Callers:
 *     sub_180101618 @ 0x180101618 (sub_180101618.c)
 * Callees:
 *     sub_180101840 @ 0x180101840 (sub_180101840.c)
 *     sub_180101990 @ 0x180101990 (sub_180101990.c)
 *     sub_180101AB4 @ 0x180101AB4 (sub_180101AB4.c)
 *     SHELL32_875 @ 0x180101E60 (SHELL32_875.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801017BC(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  sub_180101990();
  if ( (int)SHELL32_875(7LL, &v5) >= 0 )
  {
    sub_180101AB4(a1, v5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  sub_180101840(a1, a2);
  return 0LL;
}
