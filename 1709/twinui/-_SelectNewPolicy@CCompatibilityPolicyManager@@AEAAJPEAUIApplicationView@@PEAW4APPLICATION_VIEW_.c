/*
 * XREFs of ?_SelectNewPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180051380
 * Callers:
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1800515B0 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180010380 (-_GetWorkAreaBasedPolicy@CCompatibilityPolicyManager@@AEAAJPEAUIImmersiveApplication@@PEAW4APPLI.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_SelectNewPolicy(
        CCompatibilityPolicyManager *this,
        IApplicationView *pView,
        APPLICATION_VIEW_COMPATIBILITY_POLICY *pPolicy)
{
  HRESULT WorkAreaBasedPolicy; // eax
  unsigned int v7; // ebx
  int v8; // eax
  IImmersiveApplication *ptr; // rcx
  IWinRTApplicationView *v10; // rcx
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+50h] [rbp+30h] BYREF

  *pPolicy = AVCP_NONE;
  if ( pView )
    pView->AddRef(pView);
  spWinRTView.ptr_ = 0LL;
  if ( pView->QueryInterface(pView, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spWinRTView) < 0 )
    goto LABEL_9;
  spApp.ptr_ = 0LL;
  WorkAreaBasedPolicy = spWinRTView.ptr_->GetApplication(spWinRTView.ptr_, (IImmersiveApplication **)&spApp);
  v7 = WorkAreaBasedPolicy;
  if ( WorkAreaBasedPolicy < 0 )
  {
    v12 = 263;
    goto LABEL_16;
  }
  v8 = spApp.ptr_->IsQuirkEnabled(spApp.ptr_, IAQ_FULLSCREEN_8X_LEGACY_APP);
  *pPolicy = AVCP_NONE;
  if ( v8
    || !spApp.ptr_->IsQuirkEnabled(spApp.ptr_, IAQ_USE_WIN8X_COMPATIBILITY_SCALING)
    || (WorkAreaBasedPolicy = CCompatibilityPolicyManager::_GetWorkAreaBasedPolicy(this, spApp.ptr_, pPolicy),
        v7 = WorkAreaBasedPolicy,
        WorkAreaBasedPolicy >= 0) )
  {
    ptr = spApp.ptr_;
    if ( spApp.ptr_ )
    {
      spApp.ptr_ = 0LL;
      ptr->Release(ptr);
    }
LABEL_9:
    v7 = 0;
    goto LABEL_10;
  }
  v12 = 272;
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
    WorkAreaBasedPolicy);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
LABEL_10:
  v10 = spWinRTView.ptr_;
  if ( spWinRTView.ptr_ )
  {
    spWinRTView.ptr_ = 0LL;
    v10->Release(v10);
  }
  pView->Release(pView);
  return v7;
}
