/*
 * XREFs of ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ @ 0x180442030
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ @ 0x180441FE4 (-CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x180442A58 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 */

__int64 __fastcall TransitionCoordinator::OnIncomingTransitionStarted(TransitionCoordinator *this)
{
  TransitionCoordinator *v1; // rbx
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !LOBYTE(this->_rgPublish._celemCapacity) )
    return 0LL;
  v1 = (TransitionCoordinator *)((char *)this - 88);
  TransitionCoordinator::CancelFacadeTimeoutTimer((TransitionCoordinator *)((char *)this - 88));
  v2 = TransitionCoordinator::StopCoordination(v1, IncomingTransitionStarted);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x100u,
    "shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
    v2);
  return v3;
}
