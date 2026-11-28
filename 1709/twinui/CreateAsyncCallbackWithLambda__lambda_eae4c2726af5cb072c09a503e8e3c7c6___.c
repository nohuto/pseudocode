/*
 * XREFs of CreateAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6___ @ 0x1803E900C
 * Callers:
 *     CreationThreadDispatcher::RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___ @ 0x1803E91B8 (CreationThreadDispatcher--RunSync__lambda_687bf46ea48d8f11418f7934e6d9a53d___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18004A2B4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VFtmBase@23@@WRL@Micr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<IAsyncCallback> *__fastcall CreateAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6_(
        Microsoft::WRL::ComPtr<IAsyncCallback> *result,
        const CreationThreadDispatcher::RunSync::__l2::<lambda_eae4c2726af5cb072c09a503e8e3c7c6> *lambda)
{
  IAsyncCallback *v4; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *v6; // rbx
  Microsoft::WRL::ComPtr<IAsyncCallback> *v7; // rax

  v4 = 0LL;
  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase> *)operator new(0x48uLL, &std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>(v5);
    v4 = v6;
    v6->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAsyncCallback,Microsoft::WRL::FtmBase>::IAsyncCallback::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::FtmBase>_vtbl *)CAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6___::_vftable_;
    v6->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::Microsoft::WRL::FtmBase::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IMarshal> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IMarshal>::IMarshal::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>_vtbl *)CAsyncCallbackWithLambda__lambda_eae4c2726af5cb072c09a503e8e3c7c6___::_vftable__0;
    *(CreationThreadDispatcher::RunSync::__l2::<lambda_eae4c2726af5cb072c09a503e8e3c7c6> *)&v6[1].Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallback,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IAsyncCallback,Microsoft::WRL::FtmBase>::IAsyncCallback::IUnknown::__vftable = *lambda;
  }
  v7 = result;
  result->ptr_ = v4;
  return v7;
}
