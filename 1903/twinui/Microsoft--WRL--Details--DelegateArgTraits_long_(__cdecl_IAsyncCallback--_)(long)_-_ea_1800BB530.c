/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_::Invoke @ 0x1800BB530
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_379dc7011405cdacb1a764bb8f0ef86c_::operator() @ 0x1800BA8B4 (_lambda_379dc7011405cdacb1a764bb8f0ef86c_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IAsyncCallback::___long__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__IAsyncCallback_Microsoft::WRL::FtmBase___lambda_379dc7011405cdacb1a764bb8f0ef86c___1_long_::Invoke(
        Microsoft::WRL::WeakRef *<args_0>)
{
  signed int v1; // eax
  unsigned int v2; // ebx

  v1 = lambda_379dc7011405cdacb1a764bb8f0ef86c_::operator()(<args_0> + 8);
  v2 = v1;
  if ( v1 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v1);
  return v2;
}
