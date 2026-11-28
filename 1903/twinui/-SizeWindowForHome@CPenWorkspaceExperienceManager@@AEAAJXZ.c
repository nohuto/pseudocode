/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C304
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000C600 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18021A6A0 (-OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800ADB10 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x1800BAD88 (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x180217DEC (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x18021866C (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021B224 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x18021BB90 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18022B1C0 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForHome(CPenWorkspaceExperienceManager *this)
{
  EDGEUI_TRAYSTUCKPLACE *p_stuckPlace; // r14
  HMONITOR v3; // rdi
  HRESULT MonitorInformation; // eax
  bool v5; // cl
  unsigned int v6; // esi
  int v8; // esi
  int v9; // r15d
  int v10; // r12d
  bool IsLockScreenActive; // al
  EDGEUI_TRAYSTUCKPLACE v12; // r8d
  tagRECT v13; // xmm0
  bool v14; // al
  int left; // esi
  __int64 v16; // rdx
  int v17; // eax
  int v18; // ecx
  HRESULT v19; // eax
  unsigned int v20; // edi
  HRESULT v21; // eax
  tagRECT rcDisplay; // [rsp+40h] [rbp-20h] BYREF
  tagRECT rcWork; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  p_stuckPlace = &this->_stuckPlace;
  v3 = MonitorFromPoint(this->_launchPosition, 2u);
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         this,
                         v3,
                         &rcDisplay,
                         &rcWork,
                         &this->_stuckPlace);
  v6 = MonitorInformation;
  if ( MonitorInformation >= 0 )
  {
    v8 = 0;
    if ( wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled(v5) )
    {
      v9 = ExperienceManagerUtils::ScaleByPerMonitorDPI(374, v3);
      v10 = ExperienceManagerUtils::ScaleByPerMonitorDPI(52, v3);
      v8 = ExperienceManagerUtils::ScaleByPerMonitorDPI(8, v3);
    }
    else
    {
      v9 = ExperienceManagerUtils::ScaleByPerMonitorDPI(360, v3);
      v10 = ExperienceManagerUtils::ScaleByPerMonitorDPI(728, v3);
    }
    IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
    v12 = *p_stuckPlace;
    if ( IsLockScreenActive )
    {
      v13 = *CPenWorkspaceExperienceManager::ComputeHomeWindowRect(this, &rcWork, v12, v9, v10, &rcDisplay, v8);
      v14 = 1;
    }
    else
    {
      v13 = *CPenWorkspaceExperienceManager::ComputeHomeWindowRect(this, &rcDisplay, v12, v9, v10, &rcWork, v8);
      v14 = 0;
    }
    rcDisplay = v13;
    this->_animationFullscreenOverride = v14;
    left = rcDisplay.left;
    v16 = HIDWORD(*(_QWORD *)&rcDisplay.left);
    v17 = rcDisplay.right - rcDisplay.left;
    v18 = rcDisplay.bottom - rcDisplay.top;
    this->_windowPos.x = rcDisplay.left;
    this->_windowSize.cy = v18;
    this->_windowPos.y = v16;
    this->_windowSize.cx = v17;
    this->_windowIsFullscreen = 0;
    v19 = CPenWorkspaceExperienceManager::PositionWindowCore(this);
    v20 = v19;
    if ( v19 >= 0 )
    {
      v21 = CPenWorkspaceExperienceManager::SetHomePositionInApp(this, left, rcDisplay.top);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x7EDu,
          "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          v21);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x7ECu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v19);
      return v20;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x7C7u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      MonitorInformation);
    return v6;
  }
}
