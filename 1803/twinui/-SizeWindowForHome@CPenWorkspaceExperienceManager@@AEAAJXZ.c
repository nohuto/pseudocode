/*
 * XREFs of ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801AB3C4
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801A85A0 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x1801A8DB0 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@@Z @ 0x1801A61DC (-ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA-AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@.c)
 *     ?GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1801A6C90 (-GetMonitorInformation@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@1PEAW4E.c)
 *     ?IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ @ 0x1801A7570 (-IsLockScreenActive@CPenWorkspaceExperienceManager@@CA_NXZ.c)
 *     ?PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801A9B34 (-PositionWindowCore@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x1801AACAC (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x1801BC84C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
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
  LONG left; // esi
  __int64 v17; // rdx
  LONG v18; // eax
  LONG v19; // ecx
  int v20; // eax
  struct tagRECT v21; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v22; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v2 = MonitorFromPoint(this[56], 2u);
  v3 = (int)v2;
  MonitorInformation = CPenWorkspaceExperienceManager::GetMonitorInformation(
                         (CPenWorkspaceExperienceManager *)this,
                         v2,
                         &v21,
                         &v22,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&this[70]);
  if ( MonitorInformation < 0 )
  {
    v6 = 1774LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)MonitorInformation);
    return (unsigned int)MonitorInformation;
  }
  v8 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x168, v3, v5);
  v10 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x2D8, v3, v9);
  IsLockScreenActive = CPenWorkspaceExperienceManager::IsLockScreenActive();
  x = this[70].x;
  if ( IsLockScreenActive )
  {
    v14 = *(struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                               v12,
                               &v22.left,
                               x,
                               v8,
                               v10,
                               &v21.left);
    v15 = 1;
  }
  else
  {
    v14 = *(struct tagRECT *)CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
                               v12,
                               &v21.left,
                               x,
                               v8,
                               v10,
                               &v22.left);
    v15 = 0;
  }
  v21 = v14;
  BYTE1(this[71].x) = v15;
  left = v21.left;
  v17 = HIDWORD(*(_QWORD *)&v21.left);
  v18 = v21.right - v21.left;
  v19 = v21.bottom - v21.top;
  this[58].x = v21.left;
  this[57].y = v19;
  this[58].y = v17;
  this[57].x = v18;
  LOBYTE(this[71].x) = 0;
  MonitorInformation = CPenWorkspaceExperienceManager::PositionWindowCore((CPenWorkspaceExperienceManager *)this);
  if ( MonitorInformation < 0 )
  {
    v6 = 1798LL;
    goto LABEL_3;
  }
  v20 = CPenWorkspaceExperienceManager::SetHomePositionInApp((CPenWorkspaceExperienceManager *)this, left, v21.top);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1799LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v20);
  return 0LL;
}
