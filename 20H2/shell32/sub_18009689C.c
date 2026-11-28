/*
 * XREFs of sub_18009689C @ 0x18009689C
 * Callers:
 *     SHELL32_201 @ 0x180096500 (SHELL32_201.c)
 * Callees:
 *     sub_18006319C @ 0x18006319C (sub_18006319C.c)
 *     sub_180096908 @ 0x180096908 (sub_180096908.c)
 *     sub_180096928 @ 0x180096928 (sub_180096928.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

ULONG sub_18009689C()
{
  ULONG result; // eax
  __int64 v1; // rcx
  __int64 v2; // r8
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF

  sub_180096928(&stru_1806D8470, v3);
  byte_1806D75B0 = 1;
  if ( qword_1806D8608 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(qword_1806D8608 + 8) + 48LL))(qword_1806D8608 + 8);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D8608 + 16LL))(qword_1806D8608);
    qword_1806D8608 = 0LL;
  }
  result = sub_180096908(v3);
  if ( (qword_1806DA480 & 1) != 0 )
    return sub_18006319C(v1, &stru_180620C40, v2, 1u, (PEVENT_DATA_DESCRIPTOR)v3);
  return result;
}
