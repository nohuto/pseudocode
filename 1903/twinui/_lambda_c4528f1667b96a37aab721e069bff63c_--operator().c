/*
 * XREFs of _lambda_c4528f1667b96a37aab721e069bff63c_::operator() @ 0x1801F2054
 * Callers:
 *     wistd::__function::__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl(long_IInspectable__)_::operator() @ 0x1801F2470 (wistd--__function--__func__lambda_c4528f1667b96a37aab721e069bff63c__long___cdecl(long_IInspectab.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_d03644f63cf6d7f5061fddcca5d63a8b_::operator() @ 0x1801F2318 (_lambda_d03644f63cf6d7f5061fddcca5d63a8b_--operator().c)
 */

__int64 __fastcall lambda_c4528f1667b96a37aab721e069bff63c_::operator()(
        __int64 hr,
        IInspectable *result,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IApplicationViewTransferContext> *))
{
  unsigned int v4; // ebx
  HRESULT v5; // eax
  unsigned int v6; // edx
  __int128 v8; // [rsp+28h] [rbp-38h]
  wil::details::lambda_call<<lambda_d03644f63cf6d7f5061fddcca5d63a8b> > callHandler; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::UI::ViewManagement::IApplicationViewTransferContext> context; // [rsp+80h] [rbp+20h] BYREF
  int rawViewId; // [rsp+88h] [rbp+28h] BYREF
  HWND__ *hwndProvided; // [rsp+98h] [rbp+38h] BYREF

  v4 = (unsigned int)result;
  hwndProvided = 0LL;
  *(_QWORD *)&v8 = hr;
  *((_QWORD *)&v8 + 1) = hr + 8;
  *(_OWORD *)&callHandler.m_lambda.spThis = v8;
  callHandler.m_lambda.hwndProvided = &hwndProvided;
  if ( (int)result >= 0 )
  {
    context.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&context);
    v5 = (**a3)(a3, &GUID_8574bc63_3c17_408e_9408_8a1a9ea81bfa, &context);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = context.ptr_->get_ViewId(context.ptr_, &rawViewId);
      v4 = v5;
      if ( v5 >= 0 )
      {
        hwndProvided = (HWND__ *)~rawViewId;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&context);
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 716;
    }
    else
    {
      v6 = 713;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&context);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x2C6u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", (HRESULT)result);
  }
LABEL_9:
  callHandler.m_call = 0;
  lambda_d03644f63cf6d7f5061fddcca5d63a8b_::operator()(&callHandler);
  return v4;
}
