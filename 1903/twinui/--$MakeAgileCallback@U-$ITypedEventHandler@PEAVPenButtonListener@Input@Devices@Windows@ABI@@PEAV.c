/*
 * XREFs of ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonClickedEventArgs@2345@@Foundation@Windows@ABI@@PEAVPenEventsAdapter@@P85@EAAJPEAUIPenButtonListener@Input@Devices@34@PEAUIPenTailButtonClickedEventArgs@7834@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVPenButtonListener@Input@Devices@Windows@ABI@@PEAVPenTailButtonClickedEventArgs@2345@@Foundation@Windows@ABI@@@WRL@Microsoft@@$$QEAPEAVPenEventsAdapter@@$$QEAP84@EAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonClickedEventArgs@6789@@Z@Z @ 0x1800BF750
 * Callers:
 *     ?RuntimeClassInitialize@PenEventsAdapter@@QEAAJPEAUIClickNote@@@Z @ 0x1800C0170 (-RuntimeClassInitialize@PenEventsAdapter@@QEAAJPEAUIClickNote@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::IPenButtonListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs___ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs_____::_)(ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs__)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs____Microsoft::WRL::FtmBase___lambda_fb4b4b423cd511ade0a411e470102e32___1_ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs____Microsoft::WRL::FtmBase___lambda_fb4b4b423cd511ade0a411e470102e32___1_ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs___ @ 0x1800BFA58 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ABI--Windows--Foundation--ITypedEventHa.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801653D4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *> > *__fastcall wil::MakeAgileCallback<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *>,PenEventsAdapter *,long (PenEventsAdapter::*)(ABI::Windows::Devices::Input::IPenButtonListener *,ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs *)>(
        Microsoft::WRL::ComPtr<ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *> > *result,
        PenEventsAdapter **<args_0>,
        __int128 *<args_1>)
{
  ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *> *v4; // rbx
  Microsoft::WRL::Callback::__l2::<lambda_fb4b4b423cd511ade0a411e470102e32> *v5; // rax
  ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenButtonListener *,ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs *> *v6; // rax
  void *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0LL;
  v5 = (Microsoft::WRL::Callback::__l2::<lambda_fb4b4b423cd511ade0a411e470102e32> *)operator new(0x58uLL, &std::nothrow);
  if ( v5 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ABI::Windows::Foundation::ITypedEventHandler_impl_ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::IPenButtonListener____ABI::Windows::Foundation::Internal::AggregateType_ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs___ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs_____::___ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs____::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs____Microsoft::WRL::FtmBase___lambda_fb4b4b423cd511ade0a411e470102e32___1_ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs___::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonClickedEventArgs____Microsoft::WRL::FtmBase___lambda_fb4b4b423cd511ade0a411e470102e32___1_ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonClickedEventArgs___(v5);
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
