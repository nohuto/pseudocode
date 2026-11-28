/*
 * XREFs of ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x1801FA2F0
 * Callers:
 *     ?Destroy@CSharePickerExperienceManager@@AEAAJXZ @ 0x1801F9E9C (-Destroy@CSharePickerExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180211A30 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CSharePickerExperienceManager::Hide(
        CSharePickerExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v3; // rcx
  HWND v4; // rbx
  HWND LastActivePopup; // rax

  v3 = (ExperienceManagerUtils *)*((_QWORD *)this + 48);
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
