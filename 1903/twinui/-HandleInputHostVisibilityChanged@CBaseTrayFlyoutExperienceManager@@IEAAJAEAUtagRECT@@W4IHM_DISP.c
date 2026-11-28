/*
 * XREFs of ?HandleInputHostVisibilityChanged@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x1802217BC
 * Callers:
 *     ?InputHostHiding@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180221A20 (-InputHostHiding@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 *     ?InputHostShowing@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x180221A70 (-InputHostShowing@CBaseTrayFlyoutExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ @ 0x180222B7C (-PositionFlyoutCore@CBaseTrayFlyoutExperienceManager@@IEAAJXZ.c)
 *     ?RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z @ 0x180222D3C (-RecalculateClipRect@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@W4IHM_DISPLAY_MODE@@@Z.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::HandleInputHostVisibilityChanged(
        CBaseTrayFlyoutExperienceManager *this,
        tagRECT *ihmArea,
        IHM_DISPLAY_MODE ihmMode)
{
  HRESULT v4; // eax
  unsigned int v5; // edi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_viewExperience._viewState != 2 )
    return 0LL;
  v4 = CBaseTrayFlyoutExperienceManager::RecalculateClipRect(this, ihmArea, ihmMode);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x31Cu,
      "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      v4);
    return v5;
  }
  v7 = CBaseTrayFlyoutExperienceManager::PositionFlyoutCore(this);
  v8 = v7;
  if ( v7 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x31Du,
    "shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
    v7);
  return v8;
}
