/*
 * XREFs of ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z @ 0x18025BDC0
 * Callers:
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x18025B500 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18025BFA8 (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x18025B778 (-RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::SetTrayItemRect(
        CBaseTrayFlyoutExperienceManager *this,
        const Windows::Foundation::Rect *trayItemRect)
{
  unsigned int v3; // ebx
  unsigned int v4; // edx
  tagRECT *p_trayItemRect; // rdi
  int v7; // esi
  LANGID ThreadUILanguage; // ax
  int left; // edx
  int bottom; // ecx
  IInputHostLayout *ptr; // rcx
  HRESULT v12; // eax
  HRESULT v13; // eax
  IHM_DISPLAY_MODE ihmMode; // [rsp+20h] [rbp-58h] BYREF
  tagRECT ihmPosition; // [rsp+28h] [rbp-50h] BYREF
  _AppBarData appbarData; // [rsp+38h] [rbp-40h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( trayItemRect->Width >= 1.0 && trayItemRect->Height >= 1.0 )
  {
    this->_trayItemRect.top = (int)trayItemRect->Y;
    this->_trayItemRect.left = (int)trayItemRect->X;
    this->_trayItemRect.right = (int)(float)(trayItemRect->X + trayItemRect->Width);
    this->_trayItemRect.bottom = (int)(float)(trayItemRect->Height + trayItemRect->Y);
    goto LABEL_16;
  }
  appbarData.cbSize = 48;
  memset_0(&appbarData.hWnd, 0, 0x28uLL);
  if ( !(unsigned int)SHAppBarMessage(5u, &appbarData) )
  {
    v3 = -2147418113;
    v4 = 706;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v3);
    return v3;
  }
  p_trayItemRect = &this->_trayItemRect;
  if ( !CopyRect(&this->_trayItemRect, &appbarData.rc) )
  {
    v3 = -2147467259;
    v4 = 707;
    goto LABEL_6;
  }
  v7 = this->_trayItemRect.bottom - this->_trayItemRect.top;
  if ( v7 >= this->_trayItemRect.right - p_trayItemRect->left )
    v7 = this->_trayItemRect.right - p_trayItemRect->left;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    left = p_trayItemRect->left;
  else
    left = this->_trayItemRect.right - v7;
  bottom = this->_trayItemRect.bottom;
  p_trayItemRect->left = left;
  this->_trayItemRect.top = bottom - v7;
  this->_trayItemRect.right = v7 + left;
  this->_trayItemRect.bottom = bottom;
LABEL_16:
  ptr = this->_inputHostManager.ptr_;
  ihmMode = IDM_NONE;
  *(_QWORD *)&ihmPosition.left = 0LL;
  *(_QWORD *)&ihmPosition.right = 0LL;
  if ( ptr )
  {
    v12 = ptr->GetIHMPosition(ptr, &ihmPosition, &ihmMode);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2D9u,
        "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v12);
  }
  v13 = CBaseTrayFlyoutExperienceManager::RecalculateClipRect(this, &ihmPosition, ihmMode);
  v3 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2DBu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v13);
    return v3;
  }
  return 0LL;
}
