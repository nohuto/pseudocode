/*
 * XREFs of ?CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C1068
 * Callers:
 *     ?OnPenAttachSignal@PenSignalManagerImpl@@UEAAJXZ @ 0x1800C21F0 (-OnPenAttachSignal@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C1208 (-EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenSignalManagerImpl::CloseInkWorkspace(PenSignalManagerImpl *this)
{
  HRESULT v2; // ebx
  unsigned int v3; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = PenSignalManagerImpl::EnsureInkWorkspaceManager(this);
  if ( v2 < 0 )
  {
    v3 = 141;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v3, "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp", v2);
    return (unsigned int)v2;
  }
  v2 = this->_spPenWorkspaceExperience.ptr_->ClosePenWorkspace(this->_spPenWorkspaceExperience.ptr_);
  if ( v2 < 0 )
  {
    v3 = 142;
    goto LABEL_3;
  }
  return 0LL;
}
