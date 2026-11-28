/*
 * XREFs of ?OnDocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenDockedEventArgs@3456@@Z @ 0x1800C3210
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowForeground@PenEventsAdapter@@CAXXZ @ 0x1800BFDAC (-AllowForeground@PenEventsAdapter@@CAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenSignalSourceAdapter::OnDocked(
        PenSignalSourceAdapter *this,
        ABI::Windows::Devices::Input::IPenDockListener *__formal,
        ABI::Windows::Devices::Input::IPenDockedEventArgs *a3)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  PenEventsAdapter::AllowForeground();
  v4 = this->_signalManagerParentWeak->OnPenAttachSignal(this->_signalManagerParentWeak);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x5Fu,
      "shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      v4);
  return 0LL;
}
