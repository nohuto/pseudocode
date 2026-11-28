/*
 * XREFs of ?IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z @ 0x180091E60
 * Callers:
 *     ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x18006A5A8 (--$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180091878 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x18020C198 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ??$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0AEAKAEAY0BAE@G$$QEA_N@Z @ 0x180262D9C (--$ShellExtensionList@AEAY0CH@GAEAY0CH@GAEAKAEAY0BAE@G_N@Shell32LoggingTelemetry@@SAXAEAY0CH@G0A.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x180091E84 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 */

bool __fastcall Shell32LoggingTelemetry::IsEnabled(__int64 a1)
{
  wil::TraceLoggingProvider *v1; // rax
  unsigned __int8 v2; // dl
  unsigned __int64 v3; // r8

  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                                      a1,
                                      lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v1, v2, v3);
}
