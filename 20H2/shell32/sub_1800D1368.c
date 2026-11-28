/*
 * XREFs of sub_1800D1368 @ 0x1800D1368
 * Callers:
 *     sub_1800D0D48 @ 0x1800D0D48 (sub_1800D0D48.c)
 * Callees:
 *     sub_1800D13D4 @ 0x1800D13D4 (sub_1800D13D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_1800D1368(__int64 a1, __int64 a2)
{
  char v3; // bl
  _BYTE v5[8]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( !(unsigned __int8)sub_1800D13D4() )
    return (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a2 + 48LL))(a2, 0x2000000LL, v5) == 0;
  return v3;
}
