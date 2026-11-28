/*
 * XREFs of wil::MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___ @ 0x1800BA4D4
 * Callers:
 *     ?InitializeAppInstallBrokerAndSetupCallbackIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1800BB2CC (-InitializeAppInstallBrokerAndSetupCallbackIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_ @ 0x1800BA6C0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)_-_ea_1800BA6C0.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801653D4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<IAsyncCallback> *__fastcall wil::MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___(
        Microsoft::WRL::ComPtr<IAsyncCallback> *result,
        CPenWorkspaceExperienceManager::InitializeAppInstallBrokerAndSetupCallbackIfNeeded::__l2::<lambda_379dc7011405cdacb1a764bb8f0ef86c> *<args_0>)
{
  IAsyncCallback *v3; // rbx
  CPenWorkspaceExperienceManager::InitializeAppInstallBrokerAndSetupCallbackIfNeeded::__l2::<lambda_379dc7011405cdacb1a764bb8f0ef86c> *v4; // rax
  IAsyncCallback *v5; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0LL;
  v4 = (CPenWorkspaceExperienceManager::InitializeAppInstallBrokerAndSetupCallbackIfNeeded::__l2::<lambda_379dc7011405cdacb1a764bb8f0ef86c> *)operator new(0x50uLL, &std::nothrow);
  if ( v4 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_(v4);
    v3 = v5;
  }
  result->ptr_ = v3;
  if ( !v3 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0x45u, "internal\\sdk\\inc\\wil\\opensource\\wil\\wrl.h");
    __debugbreak();
  }
  return result;
}
