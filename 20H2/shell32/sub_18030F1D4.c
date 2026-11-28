/*
 * XREFs of sub_18030F1D4 @ 0x18030F1D4
 * Callers:
 *     sub_180311394 @ 0x180311394 (sub_180311394.c)
 *     sub_1803115E0 @ 0x1803115E0 (sub_1803115E0.c)
 *     sub_180315E9C @ 0x180315E9C (sub_180315E9C.c)
 *     sub_180315F54 @ 0x180315F54 (sub_180315F54.c)
 *     sub_18031669C @ 0x18031669C (sub_18031669C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18030F0F4 @ 0x18030F0F4 (sub_18030F0F4.c)
 */

__int64 __fastcall sub_18030F1D4(__int64 a1, void *a2, int a3, int a4, int a5, _DWORD *a6)
{
  HRESULT ThemeColor; // r11d
  __int64 v10; // rcx
  COLORREF v12; // [rsp+30h] [rbp-28h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-24h] BYREF

  *a6 = 0;
  ThemeColor = GetThemeColor(a2, a3, a4, 3802, &pColor);
  if ( ThemeColor >= 0 )
  {
    ThemeColor = GetThemeColor(a2, a3, a4, 2402, &v12);
    if ( ThemeColor >= 0 )
      *a6 = sub_18030F0F4(v10, pColor, a5, v12);
  }
  return (unsigned int)ThemeColor;
}
