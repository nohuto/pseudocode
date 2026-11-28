/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClient_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64___::_)(Windows::Internal::Shell::Popups::IPopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64__Microsoft::WRL::FtmBase___lambda_69c673f3539e8ca6fa0ebd32691871af___1_Windows::Internal::Shell::Popups::IPopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64_::Invoke @ 0x1800617C0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_69c673f3539e8ca6fa0ebd32691871af_::operator() @ 0x18006130C (_lambda_69c673f3539e8ca6fa0ebd32691871af_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800A46D8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClient_____ptr64__Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64___::___Windows::Internal::Shell::Popups::IPopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Popups::PopupClient_____ptr64_Windows::Internal::Shell::Popups::PopupClientPropertyChangedEventArgs_____ptr64__Microsoft::WRL::FtmBase___lambda_69c673f3539e8ca6fa0ebd32691871af___1_Windows::Internal::Shell::Popups::IPopupClient_____ptr64_Windows::Internal::Shell::Popups::IPopupClientPropertyChangedEventArgs_____ptr64_::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_69c673f3539e8ca6fa0ebd32691871af_::operator()((ModalExperienceDialog **)(a1 + 64), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot((unsigned int)v3);
  return v4;
}
