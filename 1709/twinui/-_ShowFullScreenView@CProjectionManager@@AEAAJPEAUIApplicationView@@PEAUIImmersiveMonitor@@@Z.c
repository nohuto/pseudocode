/*
 * XREFs of ?_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x180392BC0
 * Callers:
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180392C60 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProjectionManager::_ShowFullScreenView(
        CProjectionManager *this,
        IApplicationView *pView,
        IImmersiveMonitor *pMonitor)
{
  int Service; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  IFullScreenPositioner *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IFullScreenPositioner> spFullScreenPositioner; // [rsp+30h] [rbp+8h] BYREF

  spFullScreenPositioner.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              pMonitor,
              &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
              &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
              (void **)&spFullScreenPositioner.ptr_);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 1710;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v6,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      Service);
    goto LABEL_7;
  }
  Service = spFullScreenPositioner.ptr_->ShowFullScreenView(spFullScreenPositioner.ptr_, pView);
  v5 = Service;
  if ( Service < 0 )
  {
    v6 = 1712;
    goto LABEL_5;
  }
  v5 = 0;
LABEL_7:
  ptr = spFullScreenPositioner.ptr_;
  if ( spFullScreenPositioner.ptr_ )
  {
    spFullScreenPositioner.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v5;
}
