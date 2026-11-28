/*
 * XREFs of ?LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C6028
 * Callers:
 *     ?OnPenDetachSignal@PenSignalManagerImpl@@UEAAJXZ @ 0x1800C69B0 (-OnPenDetachSignal@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C5918 (-EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenSignalManagerImpl::LaunchOrToggleInkWorkspace(PenSignalManagerImpl *this)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = PenSignalManagerImpl::EnsureInkWorkspaceManager(this);
  if ( v3 < 0 )
  {
    v4 = 133LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  LOBYTE(v2) = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 20) + 48LL))(*((_QWORD *)this + 20), v2);
  if ( v3 < 0 )
  {
    v4 = 134LL;
    goto LABEL_3;
  }
  return 0LL;
}
