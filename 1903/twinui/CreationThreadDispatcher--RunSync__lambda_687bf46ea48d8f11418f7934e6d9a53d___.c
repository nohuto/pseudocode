/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x1803B6094
 * Callers:
 *     ?Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z @ 0x1803B6910 (-Invoke@AsyncCallResult@WinRTInAppBackHandler@@UEAAJJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800117E0 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     CreateAsyncCallbackWithLambda__lambda_2622211481a6421fda128fef999f1403___ @ 0x1803B5ED0 (CreateAsyncCallbackWithLambda__lambda_2622211481a6421fda128fef999f1403___.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___(
        WinRTInAppBackHandler::AsyncCallResult::Invoke::__l2::<lambda_687bf46ea48d8f11418f7934e6d9a53d> *fn,
        CreationThreadDispatcher::RunSync::__l2::<lambda_2622211481a6421fda128fef999f1403> *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  HRESULT v6; // r9d
  int v7; // eax
  CreationThreadDispatcher::RunSync::__l2::<lambda_2622211481a6421fda128fef999f1403> lambda; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> dispatcher; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> callback; // [rsp+50h] [rbp+18h] BYREF

  dispatcher.ptr_ = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(
         (Microsoft::WRL::AgileRef *)&fn[3],
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> >)&dispatcher);
  v4 = v3;
  if ( v3 >= 0 )
  {
    lambda = *a2;
    CreateAsyncCallbackWithLambda__lambda_2622211481a6421fda128fef999f1403_(&callback, &lambda);
    if ( callback.ptr_ )
    {
      v7 = ((__int64 (__fastcall *)(IAsyncCallbackDispatcher *))dispatcher.ptr_->Dispatch)(dispatcher.ptr_);
      v4 = v7;
      if ( v7 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&callback);
        goto LABEL_9;
      }
      v6 = v7;
      v5 = 81;
    }
    else
    {
      v4 = -2147024882;
      v5 = 80;
      v6 = -2147024882;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v5, "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h", v6);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x49u, "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h", v3);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dispatcher);
  return v4;
}
