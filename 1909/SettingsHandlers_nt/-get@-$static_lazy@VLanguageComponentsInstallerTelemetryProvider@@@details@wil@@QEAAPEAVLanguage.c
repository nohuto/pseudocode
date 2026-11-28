/*
 * XREFs of ?get@?$static_lazy@VLanguageComponentsInstallerTelemetryProvider@@@details@wil@@QEAAPEAVLanguageComponentsInstallerTelemetryProvider@@P6AXXZ@Z @ 0x1801FDCF4
 * Callers:
 *     ?Provider@LanguageComponentsInstallerTelemetryProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1801FCC00 (-Provider@LanguageComponentsInstallerTelemetryProvider@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801FCD30 (-StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCbsL.c)
 *     ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801FCE58 (-StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCb.c)
 * Callees:
 *     atexit @ 0x180019B38 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800DB8DC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

_QWORD *__fastcall wil::details::static_lazy<LanguageComponentsInstallerTelemetryProvider>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  void *v3; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v6 = 0LL;
  if ( InitOnceBeginInitialize(
         &`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v5,
         (LPVOID *)&v6)
    && (_DWORD)v5 )
  {
    v6 = qword_180375600;
    qword_180375600[0] = &VoiceDownloadTraceLogging::`vftable';
    qword_180375618 = (struct _TlgProvider_t *)&`LanguageComponentsInstallerTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_180375600, qword_180375618, v3);
    InitOnceComplete(&`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::wrapper, 0, qword_180375600);
  }
  return v6;
}
