/*
 * XREFs of sub_1800655E4 @ 0x1800655E4
 * Callers:
 *     ?ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z @ 0x18006572C (-ungetwc_text_mode_nolock@@YAGGV__crt_stdio_stream@@@Z.c)
 *     sub_180066324 @ 0x180066324 (sub_180066324.c)
 *     sub_1800B5EBC @ 0x1800B5EBC (sub_1800B5EBC.c)
 *     sub_1800B5F50 @ 0x1800B5F50 (sub_1800B5F50.c)
 *     sub_18042F480 @ 0x18042F480 (sub_18042F480.c)
 * Callees:
 *     sub_18005FA84 @ 0x18005FA84 (sub_18005FA84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1800655E4(__int64 a1)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a1 + 856) & 0x1000) == 0 )
  {
    GetClientRect(*(HWND *)(a1 + 840), &Rect);
    if ( Rect.right != Rect.left
      && Rect.bottom != Rect.top
      && (GetWindowLongW(*(HWND *)(a1 + 840), -16) & 0x10000000) != 0 )
    {
      *(_DWORD *)(a1 + 856) |= 0x1000u;
      sub_18005FA84(*(IUnknown **)(a1 + 8), (__int64)L"ViewPaintDone", 1u, 0);
    }
  }
}
