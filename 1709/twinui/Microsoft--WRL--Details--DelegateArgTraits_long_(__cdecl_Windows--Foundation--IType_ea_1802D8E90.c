/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClient_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64___::_)(Windows::Internal::Shell::Popups::IPopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64__Microsoft::WRL::FtmBase___lambda_2c5270caf2b13082ebd4f76027b05427___1_Windows::Internal::Shell::Popups::IPopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64_::Invoke @ 0x1802D8E90
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x18016A1E8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_2c5270caf2b13082ebd4f76027b05427_::operator() @ 0x1802D5BA0 (_lambda_2c5270caf2b13082ebd4f76027b05427_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClient_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64___::___Windows::Internal::Shell::Popups::IPopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64__Microsoft::WRL::FtmBase___lambda_2c5270caf2b13082ebd4f76027b05427___1_Windows::Internal::Shell::Popups::IPopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64_::Invoke(
        Windows::Internal::Shell::Popups::IPopupClient *<args_0>,
        Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs *<args_1>,
        __int64 a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_2c5270caf2b13082ebd4f76027b05427_::operator()(<args_0> + 9, <args_1>, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
