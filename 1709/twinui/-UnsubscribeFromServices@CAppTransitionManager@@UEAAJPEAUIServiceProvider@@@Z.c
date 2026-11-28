/*
 * XREFs of ?UnsubscribeFromServices@CAppTransitionManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180190250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::UnsubscribeFromServices(
        CAppTransitionManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v3; // eax
  unsigned int v4; // edi
  IImmersiveMonitorManager *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_animationPassState.rcWorkArea.right )
  {
    v3 = ((__int64 (__fastcall *)(IImmersiveApplicationManagerSafeForSyncCallouts *))this->_spIAMSafeCallout.ptr_->IsApplicationInteractiveSafe)(this->_spIAMSafeCallout.ptr_);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x36u,
        "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
        v3);
      return v4;
    }
    this->_animationPassState.rcWorkArea.right = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spIAMSafeCallout);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_cs.LockSemaphore);
  ptr = this->_spMonitorManager.ptr_;
  if ( ptr )
  {
    DestroyWindow((HWND)ptr);
    this->_spMonitorManager.ptr_ = 0LL;
  }
  return 0LL;
}
