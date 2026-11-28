/*
 * XREFs of ?IsEnabled@EnterpriseChromeTelemetry@EnterpriseChrome@@SA_NE_K@Z @ 0x18018D7C0
 * Callers:
 *     ??$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@EnterpriseChrome@@SAXAEBW4BadgeState@@AEA_N@Z @ 0x18018C2E4 (--$EnterpriseChromeEDPGlyphStateChange@AEBW4BadgeState@@AEA_N@EnterpriseChromeTelemetry@Enterpri.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800202B8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     atexit @ 0x180057E80 (atexit.c)
 *     ?Create@EnterpriseChromeTelemetry@EnterpriseChrome@@IEAAXXZ @ 0x18018D0EC (-Create@EnterpriseChromeTelemetry@EnterpriseChrome@@IEAAXXZ.c)
 */

char __fastcall EnterpriseChrome::EnterpriseChromeTelemetry::IsEnabled(char a1)
{
  BOOL v2; // [rsp+30h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v3; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v2) = a1;
  v3 = 0LL;
  if ( InitOnceBeginInitialize(
         &`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper,
         0,
         &v2,
         (LPVOID *)&v3)
    && v2 )
  {
    v3 = (wil::TraceLoggingProvider *)qword_18055B0B8;
    qword_18055B0B8[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(lambda_8d12eda671b34bf5085e2723ef573c16_::_lambda_invoker_cdecl_);
    EnterpriseChrome::EnterpriseChromeTelemetry::Create((EnterpriseChrome::EnterpriseChromeTelemetry *)qword_18055B0B8);
    InitOnceComplete(&`EnterpriseChrome::EnterpriseChromeTelemetry::Instance'::`2'::wrapper, 0, qword_18055B0B8);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v3, 0);
}
