/*
 * XREFs of ?OnTimerElapsed@TransitionCoordinator@@UEAAJXZ @ 0x1803FAC10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x1803FB428 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 */

__int64 __fastcall TransitionCoordinator::OnTimerElapsed(TransitionCoordinator *this)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = TransitionCoordinator::StopCoordination((TransitionCoordinator *)((char *)this - 104), TimerElapsed);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x119u,
      "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      v1);
  return v2;
}
