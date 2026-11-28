/*
 * XREFs of ?IsViewVisible@DesktopSingleViewShellExperiencePersonality@@UEAAJPEA_N@Z @ 0x18022B810
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::IsViewVisible(
        DesktopSingleViewShellExperiencePersonality *this,
        bool *isVisible)
{
  HWND v3; // rax
  unsigned int isCloaked; // [rsp+30h] [rbp+8h] BYREF

  *isVisible = 0;
  v3 = ExperienceManagerUtils::WindowFromViewWrapper(this->m_experience->_viewWrapper.ptr_);
  if ( v3 )
  {
    isCloaked = 0;
    if ( DwmGetWindowAttribute(v3, 0xEu, &isCloaked, 4u) >= 0 )
      *isVisible = isCloaked == 0;
  }
  return 0LL;
}
