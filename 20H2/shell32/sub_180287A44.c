/*
 * XREFs of sub_180287A44 @ 0x180287A44
 * Callers:
 *     sub_180287850 @ 0x180287850 (sub_180287850.c)
 *     sub_1802881D0 @ 0x1802881D0 (sub_1802881D0.c)
 *     sub_180289B98 @ 0x180289B98 (sub_180289B98.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180287AB0 @ 0x180287AB0 (sub_180287AB0.c)
 */

__int64 __fastcall sub_180287A44(__int64 a1)
{
  unsigned int v2; // ebx
  _BYTE v4[8]; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)a1 + 48LL))(a1, 1614807040LL, v4)
    || (unsigned __int8)sub_180287AB0(a1) )
  {
    return 1;
  }
  return v2;
}
