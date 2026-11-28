/*
 * XREFs of ?OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18020C0F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewDestroying(
        CDevicePickerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  HWND ForegroundWindow; // rbx
  IServiceProvider *ptr; // rcx

  if ( this->_spDismissedEventSource.targetsPointerLock_.SRWLock_.Ptr )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == ExperienceManagerUtils::WindowFromViewWrapper((Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_spDismissedEventSource.targetsPointerLock_.SRWLock_.Ptr) )
    {
      ptr = this->_spServiceProvider.ptr_;
      if ( ptr )
      {
        if ( !SetForegroundWindow((HWND)ptr)
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            WPP_07e3ce2b7c2b3ae9b97f856862a95508_Traceguids,
            -2147467259);
        }
      }
    }
  }
  return 0LL;
}
