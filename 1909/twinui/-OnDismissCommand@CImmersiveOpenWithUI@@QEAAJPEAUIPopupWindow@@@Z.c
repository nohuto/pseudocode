/*
 * XREFs of ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x18026D3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026B36C (-DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026CB08 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18027322C (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180274158 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::OnDismissCommand(CImmersiveOpenWithUI *this, struct IPopupWindow *a2)
{
  __int64 v3; // rsi
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rbx
  OpenWithTelemetry *v6; // rcx

  if ( !*((_BYTE *)this + 530) )
  {
    v3 = *((_QWORD *)this + 210);
    if ( OpenWithTelemetry::IsEnabled((__int64)this) )
    {
      v5 = (const unsigned __int16 *)*((_QWORD *)this + 43);
      wil::details::static_lazy<OpenWithTelemetry>::get(
        v4,
        lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
      OpenWithTelemetry::DialogDismissed_(v6, v5, (const struct _GUID *)(v3 + 8));
    }
    CImmersiveOpenWithUI::_OnClose(this, 6LL, 2LL, 0LL);
    *((_BYTE *)this + 528) = 1;
  }
  return 0LL;
}
