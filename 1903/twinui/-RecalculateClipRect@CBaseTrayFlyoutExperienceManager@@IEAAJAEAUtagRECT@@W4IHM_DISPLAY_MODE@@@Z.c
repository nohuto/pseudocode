/*
 * XREFs of ?RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x180222D3C
 * Callers:
 *     ?HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802217BC (-HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISP.c)
 *     ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z @ 0x180223364 (-SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::RecalculateClipRect(
        CBaseTrayFlyoutExperienceManager *this,
        tagRECT *ihmArea,
        IHM_DISPLAY_MODE ihmMode)
{
  HMONITOR v6; // rbx
  const char *v7; // r9
  bool v9; // zf
  int top; // ecx
  tagMONITORINFO mi; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  mi.cbSize = 40;
  v6 = MonitorFromRect(&this->_trayItemRect, 1u);
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v6, &mi) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x30Du,
             "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
             v7);
  v9 = !this->_ihmBasedPositioning;
  this->_clipRect = mi.rcWork;
  if ( !v9 && !IsRectEmpty(ihmArea) )
  {
    top = ihmArea->top;
    if ( this->_clipRect.bottom > top && ((ihmMode - 1) & 0xFFFFFFFD) == 0 )
      this->_clipRect.bottom = top;
  }
  return 0LL;
}
