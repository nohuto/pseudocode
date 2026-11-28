/*
 * XREFs of ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180012528
 * Callers:
 *     ?SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z @ 0x180012880 (-SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z.c)
 *     ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x1800129B0 (-SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z.c)
 *     ?InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z @ 0x1801E84A0 (-InvokeBackNavigation@ComponentUIPlugin@@UEAAJKIPEAUIUnknown@@@Z.c)
 *     ?SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z @ 0x1801E8D30 (-SetBoundsComponent@ComponentUIPlugin@@UEAAJKIMM@Z.c)
 *     ?SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z @ 0x1801E8E60 (-SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z.c)
 *     ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x1801E8FA0 (-SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
        ComponentUIPlugin *this,
        __int64 hostProcessId,
        __int64 componentViewId,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **view)
{
  unsigned int v5; // esi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  HRESULT v9; // eax
  HRESULT v10; // eax
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rcx
  IInspectable *v13; // rcx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewAsViewWrapper; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> viewAsIInspectable; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned __int8 isHostOwnerOfComponent; // [rsp+70h] [rbp+20h] BYREF

  v17 = -2LL;
  v5 = componentViewId;
  isHostOwnerOfComponent = 0;
  v7 = this->m_componentRelationshipStore.ptr_->IsHostProcessOwnerOfComponent(
         this->m_componentRelationshipStore.ptr_,
         hostProcessId,
         componentViewId,
         &isHostOwnerOfComponent);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1ACu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v7);
  }
  else if ( isHostOwnerOfComponent )
  {
    viewAsIInspectable.ptr_ = 0LL;
    v9 = this->m_componentRelationshipStore.ptr_->GetViewForComponent(
           this->m_componentRelationshipStore.ptr_,
           v5,
           (IInspectable **)&viewAsIInspectable);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1AFu,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v9);
    }
    else
    {
      viewAsViewWrapper.ptr_ = 0LL;
      v10 = viewAsIInspectable.ptr_->QueryInterface(
              viewAsIInspectable.ptr_,
              &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
              (void **)&viewAsViewWrapper);
      v8 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1B1u,
          "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          v10);
      }
      else
      {
        ptr = viewAsViewWrapper.ptr_;
        if ( viewAsViewWrapper.ptr_ )
        {
          viewAsViewWrapper.ptr_->AddRef(viewAsViewWrapper.ptr_);
          ptr = viewAsViewWrapper.ptr_;
        }
        *view = ptr;
        v8 = 0;
      }
      v12 = viewAsViewWrapper.ptr_;
      if ( viewAsViewWrapper.ptr_ )
      {
        viewAsViewWrapper.ptr_ = 0LL;
        v12->Release(v12);
      }
    }
    v13 = viewAsIInspectable.ptr_;
    if ( viewAsIInspectable.ptr_ )
    {
      viewAsIInspectable.ptr_ = 0LL;
      v13->Release(v13);
    }
  }
  else
  {
    v8 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1ADu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      -2147024891);
  }
  return v8;
}
