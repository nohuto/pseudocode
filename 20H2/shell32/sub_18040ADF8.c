/*
 * XREFs of sub_18040ADF8 @ 0x18040ADF8
 * Callers:
 *     sub_18002A218 @ 0x18002A218 (sub_18002A218.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_18040ADF8(__int64 a1)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-28h] BYREF

  return (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 24LL))(a1, 1LL, v2) >= 0;
}
