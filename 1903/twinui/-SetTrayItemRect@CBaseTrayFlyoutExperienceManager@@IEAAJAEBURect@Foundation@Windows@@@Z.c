/*
 * XREFs of ?SetTrayItemRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEBURect@Foundation@Windows@@@Z @ 0x180223364
 * Callers:
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180222A40 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z @ 0x18022354C (-ShowFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJAEBURect@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x18002EC3C (-IsBiDiLocale@@YAHK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x180222D3C (-RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::SetTrayItemRect(
        CBaseTrayFlyoutExperienceManager *this,
        const Windows::Foundation::Rect *trayItemRect)
{
  int bottom; // edx
  HRESULT v4; // ebx
  unsigned int v5; // edx
  tagRECT *p_trayItemRect; // rdi
  int v8; // esi
  LANGID ThreadUILanguage; // ax
  int left; // ecx
  IInputHostLayout *ptr; // rcx
  HRESULT v12; // eax
  IHM_DISPLAY_MODE ihmMode; // [rsp+20h] [rbp-58h] BYREF
  tagRECT ihmPosition; // [rsp+28h] [rbp-50h] BYREF
  _AppBarData appbarData; // [rsp+38h] [rbp-40h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( trayItemRect->Width >= 1.0 && trayItemRect->Height >= 1.0 )
  {
    this->_trayItemRect.top = (int)trayItemRect->Y;
    this->_trayItemRect.left = (int)trayItemRect->X;
    this->_trayItemRect.right = (int)(float)(trayItemRect->X + trayItemRect->Width);
    bottom = (int)(float)(trayItemRect->Height + trayItemRect->Y);
    goto LABEL_15;
  }
  appbarData.cbSize = 48;
  memset_0(&appbarData.hWnd, 0, 0x28uLL);
  if ( !(unsigned int)SHAppBarMessage(5u, &appbarData) )
  {
    v4 = -2147418113;
    v5 = 707;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v4);
    return (unsigned int)v4;
  }
  p_trayItemRect = &this->_trayItemRect;
  if ( !CopyRect(&this->_trayItemRect, &appbarData.rc) )
  {
    v4 = -2147467259;
    v5 = 708;
    goto LABEL_6;
  }
  v8 = this->_trayItemRect.bottom - this->_trayItemRect.top;
  if ( v8 >= this->_trayItemRect.right - p_trayItemRect->left )
    v8 = this->_trayItemRect.right - p_trayItemRect->left;
  ThreadUILanguage = GetThreadUILanguage();
  if ( (unsigned int)IsBiDiLocale(ThreadUILanguage) )
    left = p_trayItemRect->left;
  else
    left = this->_trayItemRect.right - v8;
  bottom = this->_trayItemRect.bottom;
  p_trayItemRect->left = left;
  this->_trayItemRect.top = bottom - v8;
  this->_trayItemRect.right = v8 + left;
LABEL_15:
  this->_trayItemRect.bottom = bottom;
  ihmMode = IDM_NONE;
  ptr = this->_inputHostManager.ptr_;
  *(_QWORD *)&ihmPosition.left = 0LL;
  *(_QWORD *)&ihmPosition.right = 0LL;
  if ( ptr )
  {
    v12 = ptr->GetIHMPosition(ptr, &ihmPosition, &ihmMode);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2DAu,
        "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
        v12);
  }
  v4 = CBaseTrayFlyoutExperienceManager::RecalculateClipRect(this, &ihmPosition, ihmMode);
  if ( v4 < 0 )
  {
    v5 = 732;
    goto LABEL_6;
  }
  return 0LL;
}
