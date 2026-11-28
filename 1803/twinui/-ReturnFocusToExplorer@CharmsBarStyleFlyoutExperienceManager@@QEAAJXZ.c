/*
 * XREFs of ?ReturnFocusToExplorer@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x1801B1B40
 * Callers:
 *     ?OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180196910 (-OnViewHidden@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801B1260 (-OnViewDestroying@CharmsBarStyleFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z @ 0x180197DD4 (-IUnknown_TryToReturnActivation@Internal@Windows@@YAXPEAUIUnknown@@K@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801BCC24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::ReturnFocusToExplorer(Windows::Internal **this)
{
  HWND ForegroundWindow; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v3; // rdx
  struct IUnknown *v4; // rdx

  if ( this[12] )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow == ExperienceManagerUtils::WindowFromViewWrapper(this[12], v3) )
      Windows::Internal::IUnknown_TryToReturnActivation(this[59], v4);
  }
  return 0LL;
}
