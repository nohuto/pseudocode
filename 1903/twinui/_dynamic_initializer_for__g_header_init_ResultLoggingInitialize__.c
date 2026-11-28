/*
 * XREFs of _dynamic_initializer_for__g_header_init_ResultLoggingInitialize__ @ 0x180001170
 * Callers:
 *     <none>
 * Callees:
 *     ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z @ 0x180047924 (-SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z.c)
 */

void __fastcall dynamic_initializer_for__g_header_init_ResultLoggingInitialize__(
        void (__fastcall *a1)(bool, const wil::FailureInfo *))
{
  wil::SetResultTelemetryFallback(a1);
  g_header_init_ResultLoggingInitialize = 1;
}
