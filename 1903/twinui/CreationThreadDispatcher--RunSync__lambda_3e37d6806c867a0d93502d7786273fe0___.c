/*
 * XREFs of CreationThreadDispatcher::RunSync__lambda_3e37d6806c867a0d93502d7786273fe0___ @ 0x1801FB064
 * Callers:
 *     wistd::__function::__func__lambda_17004e19d6ca1ede567fa11a29bdcb46__void___cdecl(void)_::operator() @ 0x1801FB300 (wistd--__function--__func__lambda_17004e19d6ca1ede567fa11a29bdcb46__void___cdecl(void)_--operato.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncCallbackDispatcher@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800117E0 (--$As@UIAsyncCallbackDispatcher@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIAsyncCal.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     CreateAsyncCallbackWithLambda__lambda_54e29465cd8e9f852851a63d8c2ff917___ @ 0x1801FAFE4 (CreateAsyncCallbackWithLambda__lambda_54e29465cd8e9f852851a63d8c2ff917___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreationThreadDispatcher::RunSync__lambda_3e37d6806c867a0d93502d7786273fe0___(
        EnterpriseChromeServiceProvider::PerformDelayedInitialization::__l2::<lambda_17004e19d6ca1ede567fa11a29bdcb46>::()::__l2::<lambda_3e37d6806c867a0d93502d7786273fe0> *fn,
        EnterpriseChromeServiceProvider *const *a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // r9d
  unsigned int v6; // edx
  int v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> dispatcher; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAsyncCallback> callback; // [rsp+50h] [rbp+18h] BYREF
  CreationThreadDispatcher::RunSync::__l2::<lambda_54e29465cd8e9f852851a63d8c2ff917> lambda; // [rsp+58h] [rbp+20h] BYREF

  dispatcher.ptr_ = 0LL;
  v3 = Microsoft::WRL::AgileRef::As<IAsyncCallbackDispatcher>(
         (Microsoft::WRL::AgileRef *)&fn[6],
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAsyncCallbackDispatcher> >)&dispatcher);
  v4 = v3;
  if ( v3 >= 0 )
  {
    lambda.fn.__this = *a2;
    CreateAsyncCallbackWithLambda__lambda_54e29465cd8e9f852851a63d8c2ff917_(&callback, &lambda);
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
      v5 = v7;
      v6 = 81;
    }
    else
    {
      v4 = -2147024882;
      v5 = -2147024882;
      v6 = 80;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v6, "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h", v5);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x49u, "internal\\onecoreuapShell\\inc\\CreationThreadDispatcher.h", v3);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&dispatcher);
  return v4;
}
