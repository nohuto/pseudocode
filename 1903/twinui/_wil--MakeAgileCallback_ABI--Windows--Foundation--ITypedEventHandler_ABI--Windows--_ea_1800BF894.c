/*
 * XREFs of _wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs____PenEventsAdapter___long_(__cdecl_PenEventsAdapter::_)(ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs__)__::_1_::dtor$0 @ 0x1800BF894
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC38 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs____PenEventsAdapter___long____cdecl_PenEventsAdapter::___ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(*(Microsoft::WRL::ComPtr<CGITCookieObject> **)(a2 + 96));
  }
}
