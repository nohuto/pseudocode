/*
 * XREFs of sub_180547440 @ 0x180547440
 * Callers:
 *     sub_1800AC8F0 @ 0x1800AC8F0 (sub_1800AC8F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18053AC10 @ 0x18053AC10 (sub_18053AC10.c)
 */

HWND __fastcall sub_180547440(__int64 a1)
{
  HWND result; // rax
  HWND v3; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  result = GetParent(*(HWND *)(a1 + 16));
  v3 = result;
  if ( result )
  {
    result = GetDesktopWindow();
    if ( result != v3 )
    {
      Rect = 0LL;
      GetWindowRect(v3, &Rect);
      OffsetRect(&Rect, -Rect.left, -Rect.top);
      return (HWND)sub_18053AC10(*(_QWORD *)(a1 + 40) + 96LL, (__int128 *)&Rect.left);
    }
  }
  return result;
}
