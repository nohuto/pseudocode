/*
 * XREFs of ?TryInvokeBack@LauncherContract@@UEAAJXZ @ 0x1803E7C60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall LauncherContract::TryInvokeBack(LauncherContract *this)
{
  IShellTargetingContractManager *ptr; // rcx
  int Service; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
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
    v4 = launcher.ptr_->Dismiss(launcher.ptr_, ILDM_BACKGESTURE);
    v3 = v4;
    if ( v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Fu,
        "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
        v4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Eu,
      "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp",
      Service);
  }
  v5 = launcher.ptr_;
  if ( launcher.ptr_ )
  {
    launcher.ptr_ = 0LL;
    v5->Release(v5);
  }
  return v3;
}
