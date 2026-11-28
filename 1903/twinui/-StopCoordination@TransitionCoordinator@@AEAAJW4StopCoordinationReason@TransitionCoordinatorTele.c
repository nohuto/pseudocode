/*
 * XREFs of ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x1803FB428
 * Callers:
 *     ??1TransitionCoordinator@@UEAA@XZ @ 0x1803FA81C (--1TransitionCoordinator@@UEAA@XZ.c)
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ @ 0x1803FABB0 (-OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ.c)
 *     ?OnTimerElapsed@TransitionCoordinator@@UEAAJXZ @ 0x1803FAC10 (-OnTimerElapsed@TransitionCoordinator@@UEAAJXZ.c)
 *     ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1803FB500 (-TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180155898 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803B66E4 (-ContinueOnCurrentThread@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B9B44 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x1803FAE70 (-Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReas.c)
 */

__int64 __fastcall TransitionCoordinator::StopCoordination(
        TransitionCoordinator *this,
        TransitionCoordinatorTelemetry::StopCoordinationReason reason)
{
  TransitionCoordinatorTelemetry::TransitionCoordinationActivity *p_m_transitionCoordinationActivity; // rbp
  HRESULT v5; // eax
  unsigned int v6; // edi
  wil::ActivityThreadWatcher continuation; // [rsp+20h] [rbp-58h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  if ( this->m_facadeWindow.ptr_ && this->m_isWaitingOnIncomingTransition )
  {
    p_m_transitionCoordinationActivity = &this->m_transitionCoordinationActivity;
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&this->m_transitionCoordinationActivity,
      &continuation);
    v5 = this->m_facadeWindow.ptr_->DestroyFacade(this->m_facadeWindow.ptr_);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x12Bu,
        "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        v5);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher(&continuation);
      return v6;
    }
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(p_m_transitionCoordinationActivity, reason);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher(&continuation);
  }
  if ( this->m_transitionCoordinationActivity.m_pActivityData->m_State == Started )
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &this->m_transitionCoordinationActivity,
      -2147418113);
  this->m_isWaitingOnIncomingTransition = 0;
  return 0LL;
}
