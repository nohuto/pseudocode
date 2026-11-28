/*
 * XREFs of ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802D72C0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1800BD298 (--B-$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802CC5BC (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

LRESULT __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::v_WndProc(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        HWND hwnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  _QWORD *v9; // rcx
  HWND LastActivePopup; // rax

  if ( uMsg == 134 )
  {
    if ( wParam && _InterlockedCompareExchange((volatile signed __int32 *)&this->m_circularRef, 1, 1) )
      PostMessageW(hwnd, HIDWORD(this->m_circularRef.ptr_), 0LL, 0LL);
  }
  else if ( uMsg == HIDWORD(this->m_circularRef.ptr_) )
  {
    if ( GetForegroundWindow() == hwnd )
    {
      if ( (unsigned int)Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>::operator int Microsoft::WRL::Details::BoolStruct::*((Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *)&this->m_modalWindow) != -1 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 24LL))(*v9);
      LastActivePopup = GetLastActivePopup((HWND)this->marshaller_.ptr_);
      SetForegroundWindow(LastActivePopup);
    }
  }
  else if ( uMsg == LODWORD(this->m_privilegedOperation.ptr_) )
  {
    DestroyWindow(hwnd);
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow> *)&this->gap28);
  }
  return DefWindowProcW(hwnd, uMsg, wParam, lParam);
}
