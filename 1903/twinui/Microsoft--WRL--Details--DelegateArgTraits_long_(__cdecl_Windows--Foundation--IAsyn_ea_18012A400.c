/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::_)(Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_51f2e8509cc1ccf74c629932e64b2dd2___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_::_scalar_deleting_destructor_ @ 0x18012A400
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x1800146C0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ImplementsMarker@VFtmBase@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18006C498 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ImplementsMarker@VFtmBase@WR.c)
 */

void *__fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::___Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_51f2e8509cc1ccf74c629932e64b2dd2___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult____enum_ABI::Windows::Foundation::AsyncStatus_::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((wistd::function<bool __cdecl(unsigned short const *)> *)(a1 + 64));
  *(_DWORD *)(a1 + 60) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((Microsoft::WRL::FtmBase *)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return (void *)a1;
}
