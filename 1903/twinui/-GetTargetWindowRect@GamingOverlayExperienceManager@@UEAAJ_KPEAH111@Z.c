/*
 * XREFs of ?GetTargetWindowRect@GamingOverlayExperienceManager@@UEAAJ_KPEAH111@Z @ 0x180251860
 * Callers:
 *     ?GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAH@Z @ 0x1800A8C90 (-GetDisplayMonitors@GamingOverlayExperienceManager@@UEAAJ_KPEAPEAU-$IVectorView@PEAUHSTRING__@@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?GetParentIfCoreWindow@GamingOverlayExperienceManager@@AEAAPEAUHWND__@@PEAU2@@Z @ 0x180250EC0 (-GetParentIfCoreWindow@GamingOverlayExperienceManager@@AEAAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall GamingOverlayExperienceManager::GetTargetWindowRect(
        GamingOverlayExperienceManager *this,
        GamingAudio::AppList *windowId,
        int *left,
        int *top,
        int *right,
        int *bottom)
{
  unsigned int v8; // edx
  int WindowAttribute; // ebx
  HWND ParentIfCoreWindow; // rax
  tagRECT windowRect; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( !left )
  {
    v8 = 1766;
LABEL_3:
    WindowAttribute = -2147467261;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      WindowAttribute);
    return (unsigned int)WindowAttribute;
  }
  if ( !top )
  {
    v8 = 1767;
    goto LABEL_3;
  }
  if ( !right )
  {
    v8 = 1768;
    goto LABEL_3;
  }
  if ( !bottom )
  {
    v8 = 1769;
    goto LABEL_3;
  }
  this->m_audioAppList.ptr_ = windowId;
  ParentIfCoreWindow = GamingOverlayExperienceManager::GetParentIfCoreWindow(this, (HWND)windowId);
  *(_QWORD *)&windowRect.left = 0LL;
  *(_QWORD *)&windowRect.right = 0LL;
  WindowAttribute = DwmGetWindowAttribute(ParentIfCoreWindow, 9u, &windowRect, 0x10u);
  if ( WindowAttribute < 0 )
  {
    v8 = 1779;
    goto LABEL_4;
  }
  *left = windowRect.left;
  *top = windowRect.top;
  *right = windowRect.right;
  *bottom = windowRect.bottom;
  return 0LL;
}
