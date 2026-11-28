/*
 * XREFs of sub_180428530 @ 0x180428530
 * Callers:
 *     sub_1801D5E94 @ 0x1801D5E94 (sub_1801D5E94.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180428610 @ 0x180428610 (sub_180428610.c)
 */

__int64 __fastcall sub_180428530(__int64 a1, HWND a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF

  v8[1] = 0LL;
  v8[0] = a2;
  v8[2] = a4;
  SendMessageW(a2, 0x14Bu, 0LL, 0LL);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *))sub_180428610)(v6, v5, a1, v8);
}
