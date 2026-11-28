/*
 * XREFs of ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800E6D88
 * Callers:
 *     ?LaunchFileAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1800E5B10 (-LaunchFileAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAU-$IAsyncOperat.c)
 *     ?LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1800E5C00 (-LaunchFileForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Stora.c)
 *     ?LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1800E5CF0 (-LaunchFileWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIStorageFile@Storage@Windows@@PEAUILaunc.c)
 *     ?LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorageFile@Storage@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@4@@Z @ 0x1800E5E00 (-LaunchFileWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIStorag.c)
 *     ?LaunchUriAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1800E65C0 (-LaunchUriAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAPEAU-$IAsync.c)
 *     ?LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1800E66B0 (-LaunchUriForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Fo.c)
 *     ?LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@34@@Z @ 0x1800E6930 (-LaunchUriWithOptionsAsync@CBrokeredLauncher@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAU.c)
 *     ?LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRuntimeClass@Foundation@4@PEAUILauncherOptions@34@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@64@@Z @ 0x1800E6A40 (-LaunchUriWithOptionsForUserAsync@CBrokeredLauncher@@UEAAJPEAUIUser@System@Windows@@PEAUIUriRunt.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$Make@VTelemetryCorrelationVectorServiceProvider@@V?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@12@$$QEAV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@@Z @ 0x1800D9580 (--$Make@VTelemetryCorrelationVectorServiceProvider@@V-$unique_ptr@VTraceLoggingCorrelationVector.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800DDC5C (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 */

__int64 *__fastcall TelemetryCorrelationVectorServiceProvider::MakeSeed(__int64 *a1)
{
  TraceLoggingCorrelationVector *v2; // rax
  TraceLoggingCorrelationVector *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v2 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v2);
  v4 = v2;
  Microsoft::WRL::Details::Make<TelemetryCorrelationVectorServiceProvider,wistd::unique_ptr<TraceLoggingCorrelationVector,wistd::default_delete<TraceLoggingCorrelationVector>>>(
    a1,
    (__int64)&v4);
  if ( v4 )
    operator delete(v4);
  return a1;
}
