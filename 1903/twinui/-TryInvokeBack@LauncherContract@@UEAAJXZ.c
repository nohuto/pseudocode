/*
 * XREFs of ?TryInvokeBack@LauncherContract@@UEAAJXZ @ 0x1803B4790
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LauncherContract::TryInvokeBack(LauncherContract *this)
{
  IShellTargetingContractManager *ptr; // rcx
  int Service; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  IImmersiveLauncher *v5; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveLauncher> launcher; // [rsp+30h] [rbp+8h] BYREF

  ptr = this->m_shellTargetingContractManager.ptr_;
  launcher.ptr_ = 0LL;
  Service = IUnknown_QueryService(
              ptr,
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              (void **)&launcher.ptr_);
  v3 = Service;
  if ( Service >= 0 )
  {
    Service = launcher.ptr_->Dismiss(launcher.ptr_, ILDM_BACKGESTURE);
    v3 = Service;
    if ( Service >= 0 )
      goto LABEL_6;
    v4 = 79;
  }
  else
  {
    v4 = 78;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
    Service);
LABEL_6:
  v5 = launcher.ptr_;
  if ( launcher.ptr_ )
  {
    launcher.ptr_ = 0LL;
    v5->Release(v5);
  }
  return v3;
}
