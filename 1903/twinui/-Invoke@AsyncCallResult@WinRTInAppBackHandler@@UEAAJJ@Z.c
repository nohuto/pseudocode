/*
 * XREFs of ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x1803B6910
 * Callers:
 *     <none>
 * Callees:
 *     CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x1803B6094 (CreationThreadDispatcher--RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___.c)
 */

__int64 __fastcall WinRTInAppBackHandler::AsyncCallResult::Invoke(
        WinRTInAppBackHandler::AsyncCallResult *this,
        HRESULT hr)
{
  InAppBackResponse v2; // edx
  WinRTInAppBackHandler::AsyncCallResult *v3; // rax
  Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAsyncCallback>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IAsyncCallback> >_vtbl *v4; // rcx
  CreationThreadDispatcher::RunSync::__l2::<lambda_2622211481a6421fda128fef999f1403> v6; // [rsp+20h] [rbp-18h] BYREF

  if ( hr == -2147467263 )
    v2 = F5_1Pt2_512;
  else
    v2 = hr != 0 ? F3_1Pt44_512 : Unknown;
  v3 = (WinRTInAppBackHandler::AsyncCallResult *)((char *)this - 32);
  v6.fn.response = v2;
  v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IAsyncCallback>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IAsyncCallback>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IAsyncCallback>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAsyncCallback>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IAsyncCallback> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAsyncCallback>::IAsyncCallback::IUnknown::__vftable;
  v6.fn.__this = v3;
  return CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___(
           (WinRTInAppBackHandler::AsyncCallResult::Invoke::__l2::<lambda_687bf46ea48d8f11418f7934e6d9a53d> *)v4,
           &v6);
}
