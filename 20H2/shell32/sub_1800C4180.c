/*
 * XREFs of sub_1800C4180 @ 0x1800C4180
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B01D8 @ 0x1800B01D8 (sub_1800B01D8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800C4180(__int64 a1, __int64 a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  v3[1] = 0LL;
  v3[0] = sub_180323EF0;
  sub_1800B01D8(a1 + 48, a2, (void (__fastcall *)(char *, _QWORD, __int64))sub_180243B40, (__int64)v3);
  return 0LL;
}
