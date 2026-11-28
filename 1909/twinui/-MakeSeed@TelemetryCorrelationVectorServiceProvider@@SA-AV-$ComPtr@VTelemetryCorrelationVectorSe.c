/*
 * XREFs of ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800A546C
 * Callers:
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1800A4380 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchFileAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015C3F0 (-LaunchFileAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAU-$IAsyncOperat.c)
 *     ?LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x18015C520 (-LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Stora.c)
 *     ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18015C650 (-LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILaunc.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x18015C790 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchUriAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x18015D1A0 (-LaunchUriAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU-$IAsync.c)
 *     ?LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18015D2D0 (-LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Fo.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x18015D5D0 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800A5634 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x1800A58CC (--$Make@VTelemetryCorrelationVectorServiceProvider@@V-$unique_ptr@VTraceLoggingCorrelationVector.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall TelemetryCorrelationVectorServiceProvider::MakeSeed(__int64 a1)
{
  TraceLoggingCorrelationVector *v2; // rax
  TraceLoggingCorrelationVector *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v2 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v2);
  v4 = v2;
  Microsoft::WRL::Details::Make<TelemetryCorrelationVectorServiceProvider,wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector>>>(
    a1,
    &v4);
  if ( v4 )
    operator delete(v4);
  return a1;
}
