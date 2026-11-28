/*
 * XREFs of sub_180002F8C @ 0x180002F8C
 * Callers:
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     sub_180061F04 @ 0x180061F04 (sub_180061F04.c)
 *     sub_180443DE0 @ 0x180443DE0 (sub_180443DE0.c)
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 *     sub_180444C80 @ 0x180444C80 (sub_180444C80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180002F8C(__int64 a1)
{
  _BYTE v2[8]; // [rsp+20h] [rbp-18h] BYREF

  return (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 48LL))(a1, 0x40000000LL, v2) == 0;
}
