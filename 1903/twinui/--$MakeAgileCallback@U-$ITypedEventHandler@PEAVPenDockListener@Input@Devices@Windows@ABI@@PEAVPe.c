/*
 * XREFs of ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenDockedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenSignalSourceAdapter@@P85@EAAJPEAUIPenDockListener@Input@Devices@34@PEAUIPenDockedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenDockListener@Input@Devices@Windows@ABI@@PEAVPenDockedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenSignalSourceAdapter@@$$QEAP84@EAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@6789@@Z@Z @ 0x1800C2D1C
 * Callers:
 *     ?RuntimeClassInitialize@PenSignalSourceAdapter@@QEAAJPEAUIPenSignalManager@@@Z @ 0x1800C33D0 (-RuntimeClassInitialize@PenSignalSourceAdapter@@QEAAJPEAUIPenSignalManager@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::IPenDockListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenDockedEventArgs___ABI::Windows::Devices::Input::IPenDockedEventArgs_____::_)(ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenDockedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenDockedEventArgs____Microsoft::WRL::FtmBase___lambda_6656c9ae4956e8764a8de524a5cd08fe___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenDockedEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenDockedEventArgs____Microsoft::WRL::FtmBase___lambda_6656c9ae4956e8764a8de524a5cd08fe___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenDockedEventArgs___ @ 0x1800C2F6C (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ABI--Windows--Foundation--_ea_1800C2F6C.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801653D4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *> > *__fastcall wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *>,PenSignalSourceAdapter *,long (PenSignalSourceAdapter::*)(ABI::Windows::Devices::Input::IPenDockListener *,ABI::Windows::Devices::Input::IPenDockedEventArgs *)>(
        Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *> > *result,
        PenSignalSourceAdapter **<args_0>,
        __int128 *<args_1>)
{
  ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *> *v4; // rbx
  Microsoft::WRL::Callback::__l2::<lambda_6656c9ae4956e8764a8de524a5cd08fe> *v5; // rax
  ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *> *v6; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0LL;
  v5 = (Microsoft::WRL::Callback::__l2::<lambda_6656c9ae4956e8764a8de524a5cd08fe> *)operator new(0x58uLL, &std::nothrow);
  if ( v5 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::IPenDockListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenDockedEventArgs___ABI::Windows::Devices::Input::IPenDockedEventArgs_____::___ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenDockedEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenDockedEventArgs____Microsoft::WRL::FtmBase___lambda_6656c9ae4956e8764a8de524a5cd08fe___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenDockedEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenDockListener___ABI::Windows::Devices::Input::PenDockedEventArgs____Microsoft::WRL::FtmBase___lambda_6656c9ae4956e8764a8de524a5cd08fe___1_ABI::Windows::Devices::Input::IPenDockListener___ABI::Windows::Devices::Input::IPenDockedEventArgs___(v5);
    v4 = v6;
  }
  result->ptr_ = v4;
  if ( !v4 )
  {
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, 0x45u, "internal\\sdk\\inc\\wil\\opensource\\wil\\wrl.h");
    __debugbreak();
  }
  return result;
}
