/*
 * XREFs of ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800558A0
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x180055900 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 * Callees:
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180055568 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall BackTracker::TabletModeChanged(BackTracker *this, _TABLETMODESTATE tabletMode)
{
  int m_size; // r8d
  int v3; // eax
  Microsoft::WRL::ComPtr<IImmersiveLauncher> *p_m_launcher; // rdi
  BackTracker::State v5; // edx
  unsigned int v7; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  m_size = this->m_activity.m_activityData.m_failure.m_spStrings.m_size;
  if ( m_size == 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x16Eu,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
  }
  else
  {
    v3 = (tabletMode != TABLETMODESTATE_TABLETMODE) + 2;
    if ( m_size == v3 )
      return 0LL;
    LODWORD(this->m_activity.m_activityData.m_failure.m_spStrings.m_size) = v3;
    p_m_launcher = &this[-1].m_launcher;
    if ( tabletMode == TABLETMODESTATE_TABLETMODE )
    {
      if ( LODWORD(p_m_launcher[72].ptr_) != 1 )
      {
        v5 = Stopped;
        goto LABEL_6;
      }
      v7 = 495;
    }
    else
    {
      if ( LODWORD(p_m_launcher[72].ptr_) != 1 )
      {
        v5 = Destroyed;
LABEL_6:
        BackTracker::Reset((BackTracker *)((char *)this - 104), v5);
        return 0LL;
      }
      v7 = 503;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x179u,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
    BackTracker::Reset((BackTracker *)p_m_launcher, Created);
  }
  return 2147947423LL;
}
