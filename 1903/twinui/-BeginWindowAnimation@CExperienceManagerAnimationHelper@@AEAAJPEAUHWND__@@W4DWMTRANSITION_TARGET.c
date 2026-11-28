/*
 * XREFs of ?BeginWindowAnimation@CExperienceManagerAnimationHelper@@AEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18022BB50
 * Callers:
 *     ?Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@2222@Z @ 0x18022BAB4 (-Begin@CExperienceManagerAnimationHelper@@QEAAJPEAUIViewWrapper@ViewManagerInterop@_ea_18022BAB4.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CExperienceManagerAnimationHelper::BeginWindowAnimation(
        CExperienceManagerAnimationHelper *this,
        HWND__ *window,
        DWMTRANSITION_TARGET target,
        const tagRECT *prcBeginSource,
        const tagRECT *prcBeginDestination,
        const tagRECT *prcEndSource,
        const tagRECT *prcEndDestination,
        const tagRECT *prcClip)
{
  CExperienceManagerAnimationHelper::DummyWindow *ptr; // rcx
  HRESULT v13; // eax
  unsigned int v14; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( (int)DwmpBeginTransitionRequestWithGUID((unsigned int)this->_storyboardId, &this->_id) < 0 )
    return 0LL;
  this->_isAnimating = 1;
  DwmpTransitionWindowWithRects(
    window,
    target | 0x2000000u,
    prcBeginSource,
    prcBeginDestination,
    prcEndSource,
    prcEndDestination,
    prcClip);
  ptr = this->m_dummyWindowDWMListener.ptr_;
  if ( !ptr )
    return 0LL;
  v13 = DwmpTransitionWindow(ptr->_hwnd, 4194347LL);
  v14 = v13;
  if ( v13 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x98u,
    "shell\\twinui\\experiencemanagers\\corelib\\experiencemanageranimationhelper.cpp",
    v13);
  return v14;
}
