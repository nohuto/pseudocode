/*
 * XREFs of ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z @ 0x18043EDBC
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18043EC40 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x18043EF8C (-get@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelem.c)
 */

char __fastcall DisplayPickerHelperTelemetry::IsEnabled(
        wil::details::static_lazy<DisplayPickerHelperTelemetry> *eventLevel,
        unsigned __int64 eventKeywords)
{
  DisplayPickerHelperTelemetry *v2; // rax

  v2 = wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(
         eventLevel,
         lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v2, 0);
}
