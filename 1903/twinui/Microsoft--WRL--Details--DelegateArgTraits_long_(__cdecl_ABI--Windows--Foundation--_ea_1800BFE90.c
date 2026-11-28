/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::IPenDockListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenUndockedEventArgs___ABI::Windows::Devices::Input::IPenUndockedEventArgs_____::_)(ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenUndockedEventArgs____Microsoft::WRL::FtmBase___lambda_456714fc1f72823722ef3f6c3cf81e03___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs___::Invoke @ 0x1800BFE90
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800AD1A8 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::IPenDockListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenUndockedEventArgs___ABI::Windows::Devices::Input::IPenUndockedEventArgs_____::___ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenUndockedEventArgs____Microsoft::WRL::FtmBase___lambda_456714fc1f72823722ef3f6c3cf81e03___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenUndockedEventArgs___::Invoke(
        ABI::Windows::Devices::Input::IPenDockListener *<args_0>,
        ABI::Windows::Devices::Input::IPenUndockedEventArgs *<args_1>)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = ((__int64 (__fastcall *)(char *, ABI::Windows::Devices::Input::IPenUndockedEventArgs *))<args_0>[9].__vftable)(
         (char *)<args_0>[8].__vftable + SLODWORD(<args_0>[10].__vftable),
         <args_1>);
  v3 = v2;
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
