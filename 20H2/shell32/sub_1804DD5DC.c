/*
 * XREFs of sub_1804DD5DC @ 0x1804DD5DC
 * Callers:
 *     sub_1804DBE54 @ 0x1804DBE54 (sub_1804DBE54.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 */

int __fastcall sub_1804DD5DC(COLORREF a1)
{
  int result; // eax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  COLORREF aRgbValues; // [rsp+30h] [rbp-38h] BYREF
  INT aElements; // [rsp+34h] [rbp-34h] BYREF
  char v7[32]; // [rsp+38h] [rbp-30h] BYREF

  aRgbValues = a1;
  aElements = 1;
  if ( SetSysColors(1, &aElements, &aRgbValues) || (result = sub_180036360(), result >= 0) )
  {
    v4 = BYTE2(a1);
    v3 = BYTE1(a1);
    result = sub_180056860(v7, 16LL, (const char *)L"%d %d %d", (unsigned __int8)a1, v3, v4);
    if ( result >= 0 )
      return sub_180214080(HKEY_CURRENT_USER, L"Control Panel\\Colors", L"Background", (BYTE *)v7);
  }
  return result;
}
