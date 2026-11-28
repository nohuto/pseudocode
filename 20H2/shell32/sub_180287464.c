/*
 * XREFs of sub_180287464 @ 0x180287464
 * Callers:
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 *     sub_18028A530 @ 0x18028A530 (sub_18028A530.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_180287464(HWND hWnd, __int16 a2)
{
  UINT v3; // edx
  BOOL result; // eax
  WCHAR Buffer[80]; // [rsp+20h] [rbp-B8h] BYREF

  if ( (a2 & 0x1000) != 0 )
  {
    v3 = 9232;
  }
  else if ( (a2 & 0x2000) != 0 )
  {
    v3 = 9233;
  }
  else
  {
    if ( (a2 & 0x4000) == 0 )
      return result;
    v3 = 9234;
  }
  LoadStringW(hInstance, v3, Buffer, 80);
  return SetWindowTextW(hWnd, Buffer);
}
