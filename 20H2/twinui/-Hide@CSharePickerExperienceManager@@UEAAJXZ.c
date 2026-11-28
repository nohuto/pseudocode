/*
 * XREFs of ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x180204730
 * Callers:
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x180203F68 (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180212988 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Hide(
        CSharePickerExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v3; // rcx
  HWND v4; // rbx
  HWND LastActivePopup; // rax

  v3 = (ExperienceManagerUtils *)*((_QWORD *)this + 50);
  if ( v3 )
  {
    v4 = ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
    if ( GetForegroundWindow() == v4 )
    {
      LastActivePopup = GetLastActivePopup(*((HWND *)this + 11));
      SetForegroundWindow(LastActivePopup);
    }
  }
  return 0LL;
}
