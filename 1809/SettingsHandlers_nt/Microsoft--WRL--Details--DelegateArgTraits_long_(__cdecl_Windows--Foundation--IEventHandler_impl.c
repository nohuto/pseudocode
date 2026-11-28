/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_IInspectable_____ptr64_::_)(IInspectable_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_af85e28689b101c63ff8bd2529ac43bf___1_IInspectable_____ptr64_IInspectable_____ptr64_::Invoke @ 0x180073220
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_af85e28689b101c63ff8bd2529ac43bf_::operator() @ 0x180071C6C (_lambda_af85e28689b101c63ff8bd2529ac43bf_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800FEEB4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_IInspectable_____ptr64_::___IInspectable_____ptr64_IInspectable_____ptr64____ptr64_::DelegateInvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_af85e28689b101c63ff8bd2529ac43bf___1_IInspectable_____ptr64_IInspectable_____ptr64_::Invoke(
        __int64 a1,
        __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = lambda_af85e28689b101c63ff8bd2529ac43bf_::operator()((__int64 *)(a1 + 16), a2);
  v3 = v2;
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v2);
  return v3;
}
