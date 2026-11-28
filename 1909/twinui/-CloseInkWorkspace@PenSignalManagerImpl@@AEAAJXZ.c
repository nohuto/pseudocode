/*
 * XREFs of ?CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C5780
 * Callers:
 *     ?OnPenAttachSignal@PenSignalManagerImpl@@UEAAJXZ @ 0x1800C6900 (-OnPenAttachSignal@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C5918 (-EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenSignalManagerImpl::CloseInkWorkspace(PenSignalManagerImpl *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = PenSignalManagerImpl::EnsureInkWorkspaceManager(this);
  if ( v2 < 0 )
  {
    v3 = 141LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 72LL))(*((_QWORD *)this + 19));
  if ( v2 < 0 )
  {
    v3 = 142LL;
    goto LABEL_3;
  }
  return 0LL;
}
