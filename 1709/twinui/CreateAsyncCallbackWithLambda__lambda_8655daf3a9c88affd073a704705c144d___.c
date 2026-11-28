/*
 * XREFs of CreateAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d___ @ 0x180237E7C
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_620fab845372f925cb1aff4ccf84347f___ @ 0x180237EF4 (CreationThreadDispatcher--RunSync__lambda_620fab845372f925cb1aff4ccf84347f___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18004A2B4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<IAsyncCallback> *__fastcall CreateAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d_(
        Microsoft::WRL::ComPtr<IAsyncCallback> *result,
        const CreationThreadDispatcher::RunSync::__l2::<lambda_8655daf3a9c88affd073a704705c144d> *lambda)
{
  IAsyncCallback *v4; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *v5; // rax
  CreationThreadDispatcher::RunSync::__l2::<lambda_8655daf3a9c88affd073a704705c144d> *v6; // rbx
  Microsoft::WRL::ComPtr<IAsyncCallback> *v7; // rax

  v4 = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *)operator new(0x40uLL, &std::nothrow);
  v6 = (CreationThreadDispatcher::RunSync::__l2::<lambda_8655daf3a9c88affd073a704705c144d> *)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(v5);
    v4 = (IAsyncCallback *)v6;
    v6->fn.__this = (EnterpriseChromeServiceProvider *const)CAsyncCallbackWithLambda__lambda_8655daf3a9c88affd073a704705c144d___::_vftable_;
    v6[1].fn.__this = (EnterpriseChromeServiceProvider *const)CAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6___::_vftable__0;
    v6[7].fn.__this = lambda->fn.__this;
  }
  v7 = result;
  result->ptr_ = v4;
  return v7;
}
