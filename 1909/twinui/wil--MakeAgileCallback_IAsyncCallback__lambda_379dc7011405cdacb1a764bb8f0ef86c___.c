/*
 * XREFs of wil::MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___ @ 0x1800BEB54
 * Callers:
 *     ?InitializeAppInstallBrokerAndSetupCallbackIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1800BF97C (-InitializeAppInstallBrokerAndSetupCallbackIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_ @ 0x1800BED40 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_IAsyncCallback--_)(long)_-_ea_1800BED40.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801648A4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall wil::MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 0LL;
  v5 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v4 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_(
           v5,
           a2);
  *a1 = v4;
  if ( !v4 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x45,
      (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\wrl.h",
      v6);
    __debugbreak();
  }
  return a1;
}
