/*
 * XREFs of ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802E1EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D8E68 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

LRESULT __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::v_WndProc(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  HWND LastActivePopup; // rax

  if ( uMsg == 134 )
  {
    if ( wParam )
      PostMessageW(hwnd, (UINT)this->m_modalWindow, 0LL, 0LL);
  }
  else if ( uMsg == LODWORD(this->m_modalWindow) )
  {
    if ( GetForegroundWindow() == hwnd )
    {
      LastActivePopup = GetLastActivePopup((HWND)this->marshaller_.ptr_);
      SetForegroundWindow(LastActivePopup);
    }
  }
  else if ( uMsg == HIDWORD(this->m_modalWindow) )
  {
    DestroyWindow(hwnd);
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow> *)&this->gap30);
  }
  return DefWindowProcW(hwnd, uMsg, wParam, lParam);
}
