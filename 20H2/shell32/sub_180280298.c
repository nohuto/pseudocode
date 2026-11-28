/*
 * XREFs of sub_180280298 @ 0x180280298
 * Callers:
 *     sub_180280620 @ 0x180280620 (sub_180280620.c)
 *     sub_180281090 @ 0x180281090 (sub_180281090.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802122D4 @ 0x1802122D4 (sub_1802122D4.c)
 *     sub_18027F564 @ 0x18027F564 (sub_18027F564.c)
 */

__int64 __fastcall sub_180280298(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam, int a5, UINT uTimeout)
{
  unsigned int v10; // ebx
  DWORD LastError; // eax
  ULONG_PTR dwResult; // [rsp+40h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( a5 == 1 )
    return SendNotifyMessageW(hWnd, Msg, wParam, lParam);
  v10 = 0;
  if ( !SendMessageTimeoutW(hWnd, Msg, wParam, lParam, 0x32u, uTimeout, &dwResult) )
  {
    LastError = GetLastError();
    if ( LastError == 1400 )
      return v10;
    if ( LastError == 1460 && !sub_1802122D4() )
    {
      sub_18027F564(
        (int)retaddr,
        125,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        "SCNNotify SendMessageWithoutHanging(0x%x, 0x%x, 0x%x, 0x%x): SendMessageTimeout timed out. Message possibly still in queue.",
        (_DWORD)hWnd,
        Msg,
        wParam,
        lParam);
      return 1;
    }
    return SendNotifyMessageW(hWnd, Msg, wParam, lParam);
  }
  return 1;
}
