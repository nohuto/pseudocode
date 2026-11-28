/*
 * XREFs of ?OnViewDestroying@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801F2FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180211A30 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewDestroying(HWND *this, struct CSingleViewShellExperience *a2)
{
  ExperienceManagerUtils *v3; // rcx
  HWND v4; // rbx
  HWND LastActivePopup; // rax

  v3 = (ExperienceManagerUtils *)*((_QWORD *)a2 + 3);
  if ( v3 )
  {
    v4 = ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
    if ( GetForegroundWindow() == v4 )
    {
      LastActivePopup = GetLastActivePopup(this[8]);
      SetForegroundWindow(LastActivePopup);
    }
  }
  return 0LL;
}
