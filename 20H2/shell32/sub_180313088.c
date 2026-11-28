/*
 * XREFs of sub_180313088 @ 0x180313088
 * Callers:
 *     sub_1803078A0 @ 0x1803078A0 (sub_1803078A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180313088(DirectUI::NativeHWNDHost *a1, LONG *a2)
{
  HWND HWND; // rax
  __int64 result; // rax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Rect = 0LL;
  HWND = DirectUI::NativeHWNDHost::GetHWND(a1);
  GetWindowRect(HWND, &Rect);
  a2[2] = Rect.right;
  result = (unsigned int)Rect.left;
  *a2 = Rect.left;
  if ( *((_BYTE *)a1 + 244) )
  {
    result = (unsigned int)(Rect.bottom - Rect.top);
    if ( a2[3] - a2[1] != (_DWORD)result )
      *((_BYTE *)a1 + 245) = 1;
  }
  return result;
}
