/*
 * XREFs of ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AEAAJXZ @ 0x1803C747C
 * Callers:
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ @ 0x1803C74D0 (-OnIncomingTransitionStarted@TransitionCoordinator@@UEAAJXZ.c)
 *     ?TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1803C7CC0 (-TabletModeChanged@TransitionCoordinator@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TransitionCoordinator::CancelFacadeTimeoutTimer(TransitionCoordinator *this)
{
  __int64 v1; // rcx
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 25);
  if ( !v1 )
    return 0LL;
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (__int64)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
