/*
 * XREFs of ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x180222F10
 * Callers:
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180207240 (-OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1802225D0 (-OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180208EB4 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer(
        CharmsBarStyleFlyoutExperienceManager *this)
{
  HWND ForegroundWindow; // rbx
  unsigned int v3; // edx

  if ( this->_viewExperience._viewWrapper.ptr_ )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == ExperienceManagerUtils::WindowFromViewWrapper(this->_viewExperience._viewWrapper.ptr_) )
      Windows::Internal::IUnknown_TryToReturnActivation(this->_unkSite.ptr_, v3);
  }
  return 0LL;
}
