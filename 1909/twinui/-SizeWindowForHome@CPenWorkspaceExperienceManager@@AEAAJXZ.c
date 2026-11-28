/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180212884
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000C280 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18020FDA0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180210C20 (-OnViewCreated@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ @ 0x1800AF9B8 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_PenDetachIWS@@@wil@@SA_NXZ.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@H@Z @ 0x1800BF434 (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18020E36C (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x18020EBEC (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802117A4 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180212110 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180224900 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForHome(POINT *this)
{
  int *v2; // r14
  HMONITOR v3; // rdi
  int MonitorInformation; // eax
  unsigned int v5; // esi
  int v7; // esi
  HMONITOR v8; // r8
  int v9; // r15d
  HMONITOR v10; // r8
  int v11; // r12d
  HMONITOR v12; // r8
  HMONITOR v13; // r8
  bool IsLockScreenActive; // al
  int v15; // r8d
  struct tagRECT v16; // xmm0
  char v17; // al
  __int64 v18; // rdx
  LONG v19; // eax
  LONG v20; // ecx
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  struct tagRECT v24; // [rsp+40h] [rbp-20h] BYREF
  struct tagRECT v25; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = (int *)&this[70];
  v3 = MonitorFromPoint(this[56], 2u);
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         (CPenWorkspaceExperienceManager *)this,
                         v3,
                         &v24,
                         &v25,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&this[70]);
  v5 = MonitorInformation;
  if ( MonitorInformation >= 0 )
  {
    v7 = 0;
    if ( wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::__private_IsEnabled() )
    {
      v9 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x176, (int)v3, v8);
      v11 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x34, (int)v3, v12);
      v7 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)8, (int)v3, v13);
    }
    else
    {
      v9 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x168, (int)v3, v8);
      v11 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x2D8, (int)v3, v10);
    }
    IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
    v15 = *v2;
    if ( IsLockScreenActive )
    {
      v16 = *(struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                                 (__int64)this,
                                 &v25.left,
                                 v15,
                                 v9,
                                 v11,
                                 &v24.left,
                                 v7);
      v17 = 1;
    }
    else
    {
      v16 = *(struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                                 (__int64)this,
                                 &v24.left,
                                 v15,
                                 v9,
                                 v11,
                                 &v25.left,
                                 v7);
      v17 = 0;
    }
    v24 = v16;
    BYTE1(this[71].x) = v17;
    v18 = HIDWORD(*(_QWORD *)&v24.left);
    v19 = v24.right - v24.left;
    v20 = v24.bottom - v24.top;
    this[58].x = v24.left;
    this[57].y = v20;
    this[58].y = v18;
    this[57].x = v19;
    LOBYTE(this[71].x) = 0;
    v21 = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)this);
    v22 = v21;
    if ( v21 >= 0 )
    {
      v23 = CPenWorkspaceExperienceManager::SetHomePositionInApp((CPenWorkspaceExperienceManager *)this);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x7ED,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
          (const char *)(unsigned int)v23);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7EC,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)v21);
      return v22;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C7,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation);
    return v5;
  }
}
