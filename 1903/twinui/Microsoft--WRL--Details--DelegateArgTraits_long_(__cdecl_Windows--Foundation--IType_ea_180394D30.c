/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::_)(Windows::UI::Notifications::IToastNotification___IInspectable__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable____Microsoft::WRL::FtmBase___lambda_913be443aaad40caa3dfddac1fec50e2__&__1_Windows::UI::Notifications::IToastNotification___IInspectable___::Invoke @ 0x180394D30
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_913be443aaad40caa3dfddac1fec50e2_::operator() @ 0x180393F7C (_lambda_913be443aaad40caa3dfddac1fec50e2_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::___Windows::UI::Notifications::IToastNotification___IInspectable____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable____Microsoft::WRL::FtmBase___lambda_913be443aaad40caa3dfddac1fec50e2_____1_Windows::UI::Notifications::IToastNotification___IInspectable___::Invoke(
        Windows::UI::Notifications::IToastNotification *<args_0>,
        IApplicationInvocableFlow *<args_1>,
        IActionSpaceFlow *a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_913be443aaad40caa3dfddac1fec50e2_::operator()(<args_0>, <args_1>, a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
