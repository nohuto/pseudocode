/*
 * XREFs of ?s_AltTabProxyWndProc@FullscreenCXHExperienceManagerBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803099B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z @ 0x180308AC8 (-SetDefaultIconForProxyWindowThumbnail@FullscreenCXHExperienceManagerBase@@CAJPEAUHWND__@@@Z.c)
 */

LRESULT __fastcall FullscreenCXHExperienceManagerBase::s_AltTabProxyWndProc(
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LONG_PTR *lParam)
{
  HRESULT v8; // eax
  HWND WindowLongPtrW; // rax
  HWND LastActivePopup; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( uMsg == 129 )
  {
    SetWindowLongPtrW(hwnd, 0, *lParam);
    v8 = FullscreenCXHExperienceManagerBase::SetDefaultIconForProxyWindowThumbnail(hwnd);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x12Cu,
        "shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        v8);
  }
  else if ( uMsg == 6 )
  {
    if ( wParam )
      PostMessageW(hwnd, 0x401u, 0LL, 0LL);
  }
  else if ( uMsg == 1025 && GetForegroundWindow() == hwnd )
  {
    WindowLongPtrW = (HWND)GetWindowLongPtrW(hwnd, 0);
    LastActivePopup = GetLastActivePopup(WindowLongPtrW);
    SetForegroundWindow(LastActivePopup);
  }
  return DefWindowProcW(hwnd, uMsg, wParam, (LPARAM)lParam);
}
