/*
 * XREFs of _lambda_d66d55d7e1fd8892fd7350920b9582c2_::operator() @ 0x180230808
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable_____ptr64_::_)(Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___1_Windows::Foundation::IAsyncOperation_IInspectable_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x180231640 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_180231640.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_041a1bdbe46a0ef23273ad3ede27891e_::operator() @ 0x1802306E4 (_lambda_041a1bdbe46a0ef23273ad3ede27891e_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_d66d55d7e1fd8892fd7350920b9582c2_::operator()(
        __int64 pOperation,
        Windows::Foundation::IAsyncOperation<IInspectable *> *hr,
        __int64 a3)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  unsigned int v6; // edx
  __int128 v8; // [rsp+28h] [rbp-40h]
  wil::details::ScopeExitFn<<lambda_041a1bdbe46a0ef23273ad3ede27891e> > callHandler; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+10h]
  Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IApplicationViewTransferContext> context; // [rsp+80h] [rbp+18h] BYREF
  int rawViewId; // [rsp+88h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> dataContext; // [rsp+90h] [rbp+28h] BYREF
  HWND__ *hwndProvided; // [rsp+98h] [rbp+30h] BYREF

  rawViewId = (int)hr;
  hwndProvided = 0LL;
  *(_QWORD *)&v8 = pOperation;
  *((_QWORD *)&v8 + 1) = pOperation + 8;
  *(_OWORD *)&callHandler.m_exitFunctor.spThis = v8;
  callHandler.m_exitFunctor.hwndProvided = &hwndProvided;
  callHandler.m_shouldRun = 1;
  dataContext.ptr_ = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::ComPtr<IInspectable> *))(*(_QWORD *)a3 + 64LL))(
         a3,
         &dataContext);
  v4 = v3;
  if ( v3 >= 0 )
  {
    context.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&context);
    v5 = dataContext.ptr_->QueryInterface(
           dataContext.ptr_,
           &GUID_8574bc63_3c17_408e_9408_8a1a9ea81bfa,
           (void **)&context);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = context.ptr_->get_ViewId(context.ptr_, &rawViewId);
      v4 = v5;
      if ( v5 >= 0 )
      {
        hwndProvided = (HWND__ *)~rawViewId;
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 613;
    }
    else
    {
      v6 = 611;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&context);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x260u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v3);
LABEL_10:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&dataContext);
  callHandler.m_shouldRun = 0;
  lambda_041a1bdbe46a0ef23273ad3ede27891e_::operator()((_RTL_SRWLOCK ***)&callHandler);
  return v4;
}
