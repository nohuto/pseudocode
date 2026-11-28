/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::ComposableShell::Tabs::TabThumbnail___Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____::_)(Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_0b3a96f96cce461a33f6cdb4c812c21a___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1801EC7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_0b3a96f96cce461a33f6cdb4c812c21a_::operator() @ 0x1801EB288 (_lambda_0b3a96f96cce461a33f6cdb4c812c21a_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::ComposableShell::Tabs::TabThumbnail___Windows::Internal::ComposableShell::Tabs::ITabThumbnail_____::___Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::ComposableShell::Tabs::TabThumbnail____IUnknown___lambda_0b3a96f96cce461a33f6cdb4c812c21a___1_Windows::Foundation::IAsyncOperation_Windows::Internal::ComposableShell::Tabs::TabThumbnail______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke(
        Windows::Foundation::IAsyncOperation<Windows::Internal::ComposableShell::Tabs::TabThumbnail *> *<args_0>,
        __int64 <args_1>,
        int a3)
{
  signed int v3; // eax
  unsigned int v4; // ebx

  v3 = lambda_0b3a96f96cce461a33f6cdb4c812c21a_::operator()(
         (const wistd::function<void __cdecl(long,Windows::Internal::ComposableShell::Tabs::ITabThumbnail *)> *)&<args_0>[5],
         <args_1>,
         a3);
  v4 = v3;
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return v4;
}
