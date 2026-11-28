/*
 * XREFs of ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x180200354
 * Callers:
 *     ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x1801FEF50 (--$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@Enterpri.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800681C8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 *     ??1Completer@?$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAA@XZ @ 0x18019A044 (--1Completer@-$static_lazy@VEnterpriseChromeTelemetry@EnterpriseChrome@@@details@wil@@QEAA@XZ.c)
 */

char __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled(
        unsigned __int8 eventLevel,
        unsigned __int64 eventKeywords)
{
  wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::Completer v3; // [rsp+20h] [rbp-18h] BYREF
  int v4; // [rsp+40h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v5; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v4) = eventLevel;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(
         &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
         0,
         &v4,
         (LPVOID *)&v5)
    && v4 )
  {
    v3.m_pSelf = (wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry> *)&`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper;
    v5 = (wil::TraceLoggingProvider *)&qword_1805D7768;
    qword_1805D7768 = (__int64)TabletModeControllerTelemetry::`vftable';
    atexit((int (__fastcall *)())lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
    v3.m_flags = 0;
    wil::details::static_lazy<EnterpriseChrome::EnterpriseChromeTelemetry>::Completer::~Completer(&v3);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v5, 0);
}
