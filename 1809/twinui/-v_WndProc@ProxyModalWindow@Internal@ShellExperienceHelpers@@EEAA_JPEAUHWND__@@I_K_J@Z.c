/*
 * XREFs of ?v_WndProc@ProxyModalWindow@Internal@ShellExperienceHelpers@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802B9620
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1800ABE10 (--B-$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1802AFC14 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

LRESULT __fastcall ShellExperienceHelpers::Internal::ProxyModalWindow::v_WndProc(
        ShellExperienceHelpers::Internal::ProxyModalWindow *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM a5)
{
  _QWORD *v9; // rcx
  HWND LastActivePopup; // rax

  if ( a3 == 134 )
  {
    if ( a4 && _InterlockedCompareExchange((volatile signed __int32 *)this + 22, 1, 1) )
      PostMessageW(a2, *((_DWORD *)this + 23), 0LL, 0LL);
  }
  else if ( a3 == *((_DWORD *)this + 23) )
  {
    if ( GetForegroundWindow() == a2 )
    {
      if ( (unsigned int)Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)this + 10) != -1 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 24LL))(*v9);
      LastActivePopup = GetLastActivePopup(*((HWND *)this + 8));
      SetForegroundWindow(LastActivePopup);
    }
  }
  else if ( a3 == *((_DWORD *)this + 24) )
  {
    DestroyWindow(a2);
    Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease((__int64 *)this + 9);
  }
  return DefWindowProcW(a2, a3, a4, a5);
}
