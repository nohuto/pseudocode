/*
 * XREFs of ?ShowBorder@DesktopSingleViewShellExperiencePersonality@@UEAAJW4Border@CSingleViewShellExperience@@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x18022B900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18022B610 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::ShowBorder(
        DesktopSingleViewShellExperiencePersonality *this,
        CSingleViewShellExperience::Border border,
        ACCENT_STATE accentState,
        unsigned int gradientColor,
        const tagRECT *rcClip)
{
  char v7; // si
  unsigned int v8; // r8d
  void *v9; // r9
  IPrivilegedPresentationOperations *v10; // r15
  unsigned int v11; // ecx
  tagWINDOWCOMPOSITIONATTRIBDATA wcaDataAccent; // [rsp+20h] [rbp-30h] BYREF
  ACCENT_POLICY accentPolicy; // [rsp+38h] [rbp-18h] BYREF

  v7 = border;
  v10 = (IPrivilegedPresentationOperations *)ExperienceManagerUtils::WindowFromViewWrapper(this->m_experience->_viewWrapper.ptr_);
  v11 = 1024;
  *(_QWORD *)&accentPolicy.AccentState = 0LL;
  *(_QWORD *)&accentPolicy.GradientColor = 0LL;
  if ( rcClip )
    v11 = 3584;
  accentPolicy.AccentState = accentState;
  accentPolicy.AccentFlags = v11;
  accentPolicy.GradientColor = gradientColor;
  if ( (v7 & 1) != 0 )
  {
    v11 |= 0x20u;
    accentPolicy.AccentFlags = v11;
  }
  if ( (v7 & 2) != 0 )
  {
    v11 |= 0x40u;
    accentPolicy.AccentFlags = v11;
  }
  if ( (v7 & 4) != 0 )
  {
    v11 |= 0x80u;
    accentPolicy.AccentFlags = v11;
  }
  if ( (v7 & 8) != 0 )
    accentPolicy.AccentFlags = v11 | 0x100;
  wcaDataAccent.pvData = &accentPolicy;
  wcaDataAccent.cbData = 16;
  SetWindowCompositionAttribute(v10, (HWND__ *)&wcaDataAccent, v8, v9, 0x13u);
  if ( rcClip )
    DwmpUpdateAccentBlurRect(v10, rcClip);
  return 0LL;
}
