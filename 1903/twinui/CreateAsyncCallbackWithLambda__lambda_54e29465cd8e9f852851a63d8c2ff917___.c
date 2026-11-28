/*
 * XREFs of CreateAsyncCallbackWithLambda__lambda_54e29465cd8e9f852851a63d8c2ff917___ @ 0x1801FAFE4
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_3e37d6806c867a0d93502d7786273fe0___ @ 0x1801FB064 (CreationThreadDispatcher--RunSync__lambda_3e37d6806c867a0d93502d7786273fe0___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180066140 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<IAsyncCallback> *__fastcall CreateAsyncCallbackWithLambda__lambda_54e29465cd8e9f852851a63d8c2ff917_(
        Microsoft::WRL::ComPtr<IAsyncCallback> *result,
        CreationThreadDispatcher::RunSync::__l2::<lambda_54e29465cd8e9f852851a63d8c2ff917> *lambda)
{
  IAsyncCallback *v4; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *v5; // rax
  CreationThreadDispatcher::RunSync::__l2::<lambda_54e29465cd8e9f852851a63d8c2ff917> *v6; // rbx
  Microsoft::WRL::ComPtr<IAsyncCallback> *v7; // rax

  v4 = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *)operator new(0x38uLL, &std::nothrow);
  v6 = (CreationThreadDispatcher::RunSync::__l2::<lambda_54e29465cd8e9f852851a63d8c2ff917> *)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(v5);
    v4 = (IAsyncCallback *)v6;
    v6[6].fn.__this = lambda->fn.__this;
    v6->fn.__this = (EnterpriseChromeServiceProvider *const)CAsyncCallbackWithLambda__lambda_54e29465cd8e9f852851a63d8c2ff917___::_vftable__0;
    v6[1].fn.__this = (EnterpriseChromeServiceProvider *const)CAsyncCallbackWithLambda__lambda_54e29465cd8e9f852851a63d8c2ff917___::_vftable_;
  }
  v7 = result;
  result->ptr_ = v4;
  return v7;
}
