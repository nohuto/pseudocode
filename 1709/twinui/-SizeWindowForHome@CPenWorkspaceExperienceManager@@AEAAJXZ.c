/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180254248
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000C3F0 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180251E40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@@Z @ 0x18024FD1C (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1802505B8 (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x180250DFC (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180253164 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180253B98 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18026327C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForHome(CPenWorkspaceExperienceManager *this)
{
  EDGEUI_TRAYSTUCKPLACE *p_stuckPlace; // rsi
  HMONITOR v3; // r14
  HRESULT MonitorInformation; // edi
  unsigned int v5; // edx
  int v7; // edi
  int v8; // r14d
  bool IsLockScreenActive; // al
  CPenWorkspaceExperienceManager *v10; // rcx
  EDGEUI_TRAYSTUCKPLACE v11; // r8d
  __int128 v12; // xmm0
  HRESULT v13; // eax
  tagRECT rcDisplay; // [rsp+30h] [rbp-20h] BYREF
  tagRECT rcWork; // [rsp+40h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]

  p_stuckPlace = &this->_stuckPlace;
  v3 = MonitorFromPoint(this->_launchPosition, 2u);
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         this,
                         v3,
                         &rcDisplay,
                         &rcWork,
                         &this->_stuckPlace);
  if ( MonitorInformation < 0 )
  {
    v5 = 1769;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      MonitorInformation);
    return (unsigned int)MonitorInformation;
  }
  v7 = ExperienceManagerUtils::ScaleByPerMonitorDPI(360, v3);
  v8 = ExperienceManagerUtils::ScaleByPerMonitorDPI(728, v3);
  IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
  v11 = *p_stuckPlace;
  if ( IsLockScreenActive )
  {
    v12 = (__int128)*CPenWorkspaceExperienceManager::ComputeHomeWindowRect(v10, &rcWork, v11, v7, v8, &rcDisplay);
    this->_animationFullscreenOverride = 1;
  }
  else
  {
    v12 = (__int128)*CPenWorkspaceExperienceManager::ComputeHomeWindowRect(v10, &rcDisplay, v11, v7, v8, &rcWork);
    this->_animationFullscreenOverride = 0;
  }
  rcDisplay = (tagRECT)v12;
  this->_windowPos.x = v12;
  this->_windowSize.cy = HIDWORD(v12) - DWORD1(v12);
  this->_windowPos.y = DWORD1(v12);
  this->_windowSize.cx = DWORD2(v12) - v12;
  this->_windowIsFullscreen = 0;
  MonitorInformation = CPenWorkspaceExperienceManager::PositionWindowCore(this);
  if ( MonitorInformation < 0 )
  {
    v5 = 1793;
    goto LABEL_3;
  }
  v13 = CPenWorkspaceExperienceManager::SetHomePositionInApp(this, v12, rcDisplay.top);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x702u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v13);
  return 0LL;
}
