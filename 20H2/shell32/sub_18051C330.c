/*
 * XREFs of sub_18051C330 @ 0x18051C330
 * Callers:
 *     sub_18031FD40 @ 0x18031FD40 (sub_18031FD40.c)
 * Callees:
 *     sub_18007C2F8 @ 0x18007C2F8 (sub_18007C2F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051C330(__int64 a1)
{
  unsigned int i; // ebx
  _BYTE v4[24]; // [rsp+20h] [rbp-28h] BYREF

  for ( i = 0; (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a1 + 152LL))(a1, i, v4) >= 0; ++i )
  {
    if ( (unsigned int)sub_18007C2F8((__int64)v4, (__int64)&key) )
      return i;
  }
  return 0xFFFFFFFFLL;
}
