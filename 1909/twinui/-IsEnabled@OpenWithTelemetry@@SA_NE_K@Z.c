/*
 * XREFs of ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026CB08
 * Callers:
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x18026948C (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$OptionButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x180269888 (--$OptionButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18026C6F4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x18026D3D0 (-OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026FE30 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18027322C (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180274158 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

char __fastcall OpenWithTelemetry::IsEnabled(__int64 a1)
{
  wil::TraceLoggingProvider *v1; // rax

  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<OpenWithTelemetry>::get(
                                      a1,
                                      lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v1, 0);
}
