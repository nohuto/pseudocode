/*
 * XREFs of CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___ @ 0x18003503C
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1800354F0 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x18015CFE0 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEAUIVirtualDesktopCollection@@@Z @ 0x1800341E0 (-OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PE.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180034580 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180035448 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_04a6a94a78bd37d9e3ffe9176a102bf7_::operator() @ 0x180161E0C (_lambda_04a6a94a78bd37d9e3ffe9176a102bf7_--operator().c)
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18044A3D4 (-_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::_OnViewAdded__lambda_04a6a94a78bd37d9e3ffe9176a102bf7___(
        CVirtualDesktopManager *pView,
        IApplicationView *setVisibilityPolicy,
        _QWORD **a3)
{
  CVirtualDesktopVisibilityPolicy *v6; // rcx
  IVirtualDesktopCollection *v7; // r9
  CVirtualDesktop *v8; // r8
  IApplicationView *v9; // rdx
  __int64 (__fastcall *OnViewAdded)(CVirtualDesktopVisibilityPolicy *, IApplicationView *, CVirtualDesktop *, IVirtualDesktopCollection *); // rax
  HRESULT v11; // eax
  int v12; // ebx
  IApplicationView_vtbl *ptr; // r14
  IApplicationView_vtbl *v14; // rcx
  char (__fastcall *v15)(CVirtualDesktopVisibilityPolicy *, IApplicationView *, IVirtualDesktop *); // rax
  char IsVisible; // al
  char v17; // bp
  HRESULT v18; // eax
  HRESULT v19; // eax
  IApplicationView *v20; // rcx
  int v22; // eax
  HRESULT v23; // r9d
  unsigned int v24; // edx
  int updated; // eax
  int v26; // eax
  HRESULT v27; // r9d
  unsigned int v28; // edx
  int v29; // eax
  int v30; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  int v32; // [rsp+68h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spRootOwner; // [rsp+78h] [rbp+20h] BYREF

  spRootOwner.ptr_ = 0LL;
  if ( setVisibilityPolicy->GetRootSwitchableOwner(setVisibilityPolicy, (IApplicationView **)&spRootOwner) >= 0 )
  {
    if ( SHIsSameObject_4(spRootOwner.ptr_, setVisibilityPolicy) )
    {
      v22 = lambda_04a6a94a78bd37d9e3ffe9176a102bf7_::operator()();
      v12 = v22;
      if ( v22 >= 0 )
      {
        updated = CVirtualDesktopManager::_UpdateViewVisibility(
                    pView,
                    setVisibilityPolicy,
                    pView->_spCurrentDesktop.ptr_);
        v12 = updated;
        if ( updated >= 0 )
        {
          v26 = CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree(pView, setVisibilityPolicy);
          v12 = v26;
          if ( v26 >= 0 )
            goto LABEL_14;
          v27 = v26;
          v28 = 463;
          goto LABEL_35;
        }
        v23 = updated;
        v24 = 462;
      }
      else
      {
        v23 = v22;
        v24 = 461;
      }
    }
    else
    {
      v29 = pView->_spVisibilityPolicy.ptr_->CopyVisibilityPolicy(
              pView->_spVisibilityPolicy.ptr_,
              setVisibilityPolicy,
              spRootOwner.ptr_);
      v12 = v29;
      if ( v29 >= 0 )
      {
        v30 = CVirtualDesktopManager::_UpdateViewVisibility(pView, setVisibilityPolicy, pView->_spCurrentDesktop.ptr_);
        v12 = v30;
        if ( v30 >= 0 )
          goto LABEL_14;
        v27 = v30;
        v28 = 469;
        goto LABEL_35;
      }
      v23 = v29;
      v24 = 468;
    }
LABEL_30:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v24,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v23);
    goto LABEL_14;
  }
  v6 = (CVirtualDesktopVisibilityPolicy *)(*a3)[10];
  v7 = (IVirtualDesktopCollection *)(*a3)[8];
  v8 = (CVirtualDesktop *)*a3[2];
  v9 = (IApplicationView *)*a3[1];
  OnViewAdded = (__int64 (__fastcall *)(CVirtualDesktopVisibilityPolicy *, IApplicationView *, CVirtualDesktop *, IVirtualDesktopCollection *))v6->OnViewAdded;
  if ( OnViewAdded == CVirtualDesktopVisibilityPolicy::OnViewAdded )
    v11 = CVirtualDesktopVisibilityPolicy::OnViewAdded(v6, v9, v8, v7);
  else
    v11 = OnViewAdded(v6, v9, v8, v7);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1E9u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v11);
    v23 = v12;
    v24 = 474;
    goto LABEL_30;
  }
  ptr = (IApplicationView_vtbl *)pView->_spCurrentDesktop.ptr_;
  v14 = (IApplicationView_vtbl *)pView->_spVisibilityPolicy.ptr_;
  v15 = (char (__fastcall *)(CVirtualDesktopVisibilityPolicy *, IApplicationView *, IVirtualDesktop *))*((_QWORD *)v14->QueryInterface + 3);
  if ( v15 == CVirtualDesktopVisibilityPolicy::IsVisible )
    IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(
                  (CVirtualDesktopVisibilityPolicy *)v14,
                  setVisibilityPolicy,
                  (IVirtualDesktop *)ptr);
  else
    IsVisible = v15((CVirtualDesktopVisibilityPolicy *)v14, setVisibilityPolicy, (IVirtualDesktop *)ptr);
  v17 = IsVisible;
  v18 = setVisibilityPolicy->SetCloak(setVisibilityPolicy, AVCT_VIRTUAL_DESKTOP, IsVisible == 0);
  v12 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x21Au,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v18);
  }
  else
  {
    if ( v17 )
    {
      v19 = setVisibilityPolicy->IsInHighZOrderBand(setVisibilityPolicy, &v32);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x223u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          v19);
      }
      else if ( v32 )
      {
        pView->_spVisibilityPolicy.ptr_->SetCurrentDesktopForHighZBandView(
          pView->_spVisibilityPolicy.ptr_,
          setVisibilityPolicy,
          (IVirtualDesktop *)ptr);
      }
    }
    v12 = 0;
  }
  if ( v12 < 0 )
  {
    v27 = v12;
    v28 = 475;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v27);
  }
LABEL_14:
  v20 = spRootOwner.ptr_;
  if ( spRootOwner.ptr_ )
  {
    spRootOwner.ptr_ = 0LL;
    v20->Release(v20);
  }
  return (unsigned int)v12;
}
