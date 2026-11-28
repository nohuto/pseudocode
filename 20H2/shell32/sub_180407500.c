/*
 * XREFs of sub_180407500 @ 0x180407500
 * Callers:
 *     sub_18040711C @ 0x18040711C (sub_18040711C.c)
 *     sub_180407C48 @ 0x180407C48 (sub_180407C48.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180407500(__int64 a1, HWND a2)
{
  unsigned int v4; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  GetWindowRect(a2, &Rect);
  v4 = 0;
  if ( !*(_DWORD *)(a1 + 280)
    && !*(_DWORD *)(a1 + 232)
    && IsWindowVisible(a2)
    && Rect.right != Rect.left
    && Rect.bottom != Rect.top
    && (*(_DWORD *)(a1 + 204) & 6) == 2
    && !*(_QWORD *)(a1 + 120) )
  {
    return GetCapture() == 0LL;
  }
  return v4;
}
