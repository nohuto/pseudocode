/*
 * XREFs of ?OnTailButtonLongPressed@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonLongPressedEventArgs@3456@@Z @ 0x1800BFF70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllowForeground@PenEventsAdapter@@CAXXZ @ 0x1800BFDAC (-AllowForeground@PenEventsAdapter@@CAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenEventsAdapter::OnTailButtonLongPressed(
        PenEventsAdapter *this,
        ABI::Windows::Devices::Input::IPenButtonListener *__formal,
        ABI::Windows::Devices::Input::IPenTailButtonLongPressedEventArgs *a3)
{
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  PenEventsAdapter::AllowForeground();
  v4 = this->_clickNoteParentWeak->DoPenLongPressInvocation(this->_clickNoteParentWeak);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x7Du, "shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp", v4);
  return 0LL;
}
