/*
 * XREFs of sub_1804B6EEC @ 0x1804B6EEC
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804B6EEC(WPARAM wParam)
{
  unsigned int v1; // edi
  unsigned int v2; // ebx
  HWND LastActivePopup; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = wParam;
  v2 = 0;
  lParam = 0LL;
  EnumWindows((WNDENUMPROC)sub_1804B69E0, (LPARAM)&lParam);
  if ( lParam )
  {
    LastActivePopup = GetLastActivePopup((HWND)lParam);
    lParam = (LPARAM)LastActivePopup;
    if ( LastActivePopup )
    {
      if ( IsWindow(LastActivePopup) )
      {
        SendMessageW((HWND)lParam, 0x465u, v1, -1LL);
        SetForegroundWindow((HWND)lParam);
        return 1;
      }
    }
  }
  return v2;
}
