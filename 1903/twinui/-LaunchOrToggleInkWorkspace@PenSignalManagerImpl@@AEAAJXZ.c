/*
 * XREFs of ?LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C1914
 * Callers:
 *     ?OnPenDetachSignal@PenSignalManagerImpl@@UEAAJXZ @ 0x1800C22A0 (-OnPenDetachSignal@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C1208 (-EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenSignalManagerImpl::LaunchOrToggleInkWorkspace(PenSignalManagerImpl *this)
{
  __int64 v2; // rdx
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = PenSignalManagerImpl::EnsureInkWorkspaceManager(this);
  if ( v3 < 0 )
  {
    v4 = 133;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp", v3);
    return (unsigned int)v3;
  }
  LOBYTE(v2) = 1;
  v3 = this->_spPenWorkspaceExperience2.ptr_->LaunchOrTogglePenWorkspaceHome(this->_spPenWorkspaceExperience2.ptr_, v2);
  if ( v3 < 0 )
  {
    v4 = 134;
    goto LABEL_3;
  }
  return 0LL;
}
