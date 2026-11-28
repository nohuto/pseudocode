/*
 * XREFs of sub_18030F98C @ 0x18030F98C
 * Callers:
 *     sub_180311394 @ 0x180311394 (sub_180311394.c)
 *     sub_1803115E0 @ 0x1803115E0 (sub_1803115E0.c)
 *     sub_18031669C @ 0x18031669C (sub_18031669C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HRESULT __fastcall sub_18030F98C(__int64 a1, void *a2, int a3, int a4, _BYTE *a5)
{
  HRESULT result; // eax
  COLORREF pColor; // [rsp+30h] [rbp-18h] BYREF

  *a5 = 0;
  result = GetThemeColor(a2, a3, a4, 2402, &pColor);
  if ( result >= 0 )
    *a5 = -1 - pColor;
  return result;
}
