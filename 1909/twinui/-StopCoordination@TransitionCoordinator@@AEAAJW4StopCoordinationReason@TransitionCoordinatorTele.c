/*
 * XREFs of ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x1804005E8
 * Callers:
 *     ??1TransitionCoordinator@@UEAA@XZ @ 0x1803FF9DC (--1TransitionCoordinator@@UEAA@XZ.c)
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ @ 0x1803FFD70 (-OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ.c)
 *     ?OnTimerElapsed@TransitionCoordinator@@UEAAJXZ @ 0x1803FFDD0 (-OnTimerElapsed@TransitionCoordinator@@UEAAJXZ.c)
 *     ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1804006C0 (-TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801559E4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1803B56C4 (-ContinueOnCurrentThread@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803B8B24 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x180400030 (-Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReas.c)
 */

__int64 __fastcall TransitionCoordinator::StopCoordination(__int64 a1, int a2)
{
  __int64 v4; // rbp
  int v5; // eax
  unsigned int v6; // edi
  LPVOID v8[10]; // [rsp+20h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 120) && *(_BYTE *)(a1 + 161) )
  {
    v4 = a1 + 208;
    wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
      (struct wil::details::IFailureCallback *)(a1 + 208),
      (wil::ActivityThreadWatcher *)v8);
    v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 32LL))(*(_QWORD *)(a1 + 120));
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12B,
        (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
        (const char *)(unsigned int)v5);
      wil::ActivityThreadWatcher::~ActivityThreadWatcher(v8);
      return v6;
    }
    TransitionCoordinatorTelemetry::TransitionCoordinationActivity::Stop(v4, a2);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher(v8);
  }
  if ( **(_DWORD **)(a1 + 256) == 1 )
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      a1 + 208,
      -2147418113);
  *(_BYTE *)(a1 + 161) = 0;
  return 0LL;
}
