/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18020301C
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x18000E820 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180200950 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@@Z @ 0x1801FE46C (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1801FEFBC (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x1801FF7E4 (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180201E74 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x180202938 (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x180211630 (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::SizeWindowForHome(POINT *this)
{
  HMONITOR v2; // rax
  int v3; // esi
  int MonitorInformation; // edi
  HMONITOR v5; // r8
  __int64 v6; // rdx
  int v8; // edi
  HMONITOR v9; // r8
  int v10; // esi
  bool IsLockScreenActive; // al
  __int64 v12; // rcx
  int x; // r8d
  struct tagRECT v14; // xmm0
  char v15; // al
  __int64 v16; // rdx
  LONG v17; // eax
  LONG v18; // ecx
  int v19; // eax
  struct tagRECT v20; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v2 = MonitorFromPoint(this[55], 2u);
  v3 = (int)v2;
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         (CPenWorkspaceExperienceManager *)this,
                         v2,
                         &v20,
                         &v21,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&this[69]);
  if ( MonitorInformation < 0 )
  {
    v6 = 1800LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation);
    return (unsigned int)MonitorInformation;
  }
  v8 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x168, v3, v5);
  v10 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x2D8, v3, v9);
  IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
  x = this[69].x;
  if ( IsLockScreenActive )
  {
    v14 = *(struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                               v12,
                               &v21.left,
                               x,
                               v8,
                               v10,
                               &v20.left);
    v15 = 1;
  }
  else
  {
    v14 = *(struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                               v12,
                               &v20.left,
                               x,
                               v8,
                               v10,
                               &v21.left);
    v15 = 0;
  }
  v20 = v14;
  BYTE1(this[70].x) = v15;
  v16 = HIDWORD(*(_QWORD *)&v20.left);
  v17 = v20.right - v20.left;
  v18 = v20.bottom - v20.top;
  this[57].x = v20.left;
  this[56].y = v18;
  this[57].y = v16;
  this[56].x = v17;
  LOBYTE(this[70].x) = 0;
  MonitorInformation = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)this);
  if ( MonitorInformation < 0 )
  {
    v6 = 1824LL;
    goto LABEL_3;
  }
  v19 = CPenWorkspaceExperienceManager::SetHomePositionInApp((CPenWorkspaceExperienceManager *)this);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x721,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
  return 0LL;
}
