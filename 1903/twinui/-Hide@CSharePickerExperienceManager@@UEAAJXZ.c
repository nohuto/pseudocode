/*
 * XREFs of ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x180213550
 * Callers:
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1802130FC (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Hide(CSharePickerExperienceManager *this)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HWND v3; // rbx
  HWND LastActivePopup; // rax

  ptr = this->m_viewExperience._viewWrapper.ptr_;
  if ( ptr )
  {
    v3 = ExperienceManagerUtils::WindowFromViewWrapper(ptr);
    if ( GetForegroundWindow() == v3 )
    {
      LastActivePopup = GetLastActivePopup(this->m_parentWindow);
      SetForegroundWindow(LastActivePopup);
    }
  }
  return 0LL;
}
