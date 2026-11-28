/*
 * XREFs of sub_1804BBDC4 @ 0x1804BBDC4
 * Callers:
 *     sub_1804B92CC @ 0x1804B92CC (sub_1804B92CC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

_BOOL8 __fastcall sub_1804BBDC4(WCHAR a1)
{
  WCHAR Name; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+22h] [rbp-16h]

  Name = a1;
  v3 = 58;
  return WNetCancelConnection2W(&Name, 0, 0) == 0;
}
