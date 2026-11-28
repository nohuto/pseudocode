/*
 * XREFs of ?OnUndocked@PenSignalSourceAdapter@@QEAAJPEAUIPenDockListener@Input@Devices@Windows@ABI@@PEAUIPenUndockedEventArgs@3456@@Z @ 0x1800C7910
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowForeground@PenEventsAdapter@@CAXXZ @ 0x1800C44AC (-AllowForeground@PenEventsAdapter@@CAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenSignalSourceAdapter::OnUndocked(
        PenSignalSourceAdapter *this,
        struct ABI::Windows::Devices::Input::IPenDockListener *a2,
        struct ABI::Windows::Devices::Input::IPenUndockedEventArgs *a3)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  PenEventsAdapter::AllowForeground();
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 32LL))(*((_QWORD *)this + 3));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x69,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalsourceadapter.cpp",
      (const char *)(unsigned int)v4);
  return 0LL;
}
