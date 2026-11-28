/*
 * XREFs of sub_18006CB24 @ 0x18006CB24
 * Callers:
 *     sub_18006CAD4 @ 0x18006CAD4 (sub_18006CAD4.c)
 *     sub_1801BAB78 @ 0x1801BAB78 (sub_1801BAB78.c)
 *     sub_1801BAC88 @ 0x1801BAC88 (sub_1801BAC88.c)
 *     sub_1801BAD2C @ 0x1801BAD2C (sub_1801BAD2C.c)
 *     sub_1801EF5C0 @ 0x1801EF5C0 (sub_1801EF5C0.c)
 *     sub_180213C1C @ 0x180213C1C (sub_180213C1C.c)
 *     sub_1802275D8 @ 0x1802275D8 (sub_1802275D8.c)
 * Callees:
 *     sub_18006CC00 @ 0x18006CC00 (sub_18006CC00.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     __castguard_check_failure_user_handled_wrapper @ 0x1801BB3F4 (__castguard_check_failure_user_handled_wrapper.c)
 *     sub_1801BBAAC @ 0x1801BBAAC (sub_1801BBAAC.c)
 */

__int64 __fastcall sub_18006CB24(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        char a10)
{
  bool v10; // di
  __int64 result; // rax
  int v12; // [rsp+48h] [rbp-14F0h]
  int v13; // [rsp+58h] [rbp-14E0h]
  int v14; // [rsp+68h] [rbp-14D0h]
  __int64 v15[18]; // [rsp+80h] [rbp-14B8h] BYREF
  __int64 v16[128]; // [rsp+110h] [rbp-1428h] BYREF
  WCHAR OutputString[2048]; // [rsp+510h] [rbp-1028h] BYREF

  v10 = !a7 && (a10 & 4) == 0 && qword_1806DA708;
  result = sub_18006CC00(a1, a2, a3, a4, a5, a6, a7, a8, a9, v12, OutputString, v13, (__int64)v16, v14, (__int64)v15);
  if ( (a10 & 2) == 0 )
  {
    if ( a7 != 3 )
    {
      if ( a7 )
        return result;
      if ( v10 )
        ((void (__fastcall *)(__int64 *, WCHAR *))qword_1806DA708)(v15, OutputString);
      if ( (a10 & 4) != 0 )
        _castguard_check_failure_user_handled_wrapper();
      if ( qword_1806D6850 )
        qword_1806D6850(v15);
    }
    sub_1801BBAAC(v15);
  }
  return result;
}
