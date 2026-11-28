/*
 * XREFs of ?OnUndocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@3456@@Z @ 0x1800C3260
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowForeground@PenEventsAdapter@@CAXXZ @ 0x1800BFDAC (-AllowForeground@PenEventsAdapter@@CAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenSignalSourceAdapter::OnUndocked(
        PenSignalSourceAdapter *this,
        ABI::Windows::Devices::Input::IPenDockListener *__formal,
        ABI::Windows::Devices::Input::IPenUndockedEventArgs *a3)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  PenEventsAdapter::AllowForeground();
  v4 = this->_signalManagerParentWeak->OnPenDetachSignal(this->_signalManagerParentWeak);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x69u,
      "shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      v4);
  return 0LL;
}
