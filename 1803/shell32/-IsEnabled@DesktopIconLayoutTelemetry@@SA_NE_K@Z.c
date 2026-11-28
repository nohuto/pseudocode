/*
 * XREFs of ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x180001B0C
 * Callers:
 *     ??$LogPersistedDesktop@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@@Z @ 0x180001AA0 (--$LogPersistedDesktop@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDa.c)
 *     ??$LogAddUnmappedIcon@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition@@@Z @ 0x1804DB418 (--$LogAddUnmappedIcon@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition.c)
 *     ??$LogFinalAdjustment@AEAHAEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAHAEAUIconGridPosition@@@Z @ 0x1804DB4C8 (--$LogFinalAdjustment@AEAHAEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAHAEAUIconGrid.c)
 *     ??$LogIconOnScreenAdjust@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition@@@Z @ 0x1804DB584 (--$LogIconOnScreenAdjust@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosit.c)
 *     ??$DataModelValidationFailure@PEAG@DesktopIconLayoutTelemetry@@SAX$$QEAPEAG@Z @ 0x1804DE304 (--$DataModelValidationFailure@PEAG@DesktopIconLayoutTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ??$DumpDataModelOnError@AEBUFailureInfo@wil@@$$T@DesktopIconLayoutTelemetry@@SAXAEBUFailureInfo@wil@@$$QEA$$T@Z @ 0x1804DE3B4 (--$DumpDataModelOnError@AEBUFailureInfo@wil@@$$T@DesktopIconLayoutTelemetry@@SAXAEBUFailureInfo@.c)
 *     ??$DesktopMatchFound@PEAGAEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAX$$QEAPEAGAEAUDesktopDataForTracelog@@@Z @ 0x1804DF008 (--$DesktopMatchFound@PEAGAEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAX$$QEAPEAGAE.c)
 *     ??$NewDesktopCreated@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@@Z @ 0x1804DF0C8 (--$NewDesktopCreated@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopData.c)
 *     ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z @ 0x1804E0074 (--$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayou.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180050EE8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     ?Create@DesktopIconLayoutTelemetry@@IEAAXXZ @ 0x1804DBCF8 (-Create@DesktopIconLayoutTelemetry@@IEAAXXZ.c)
 */

bool __fastcall DesktopIconLayoutTelemetry::IsEnabled()
{
  unsigned __int8 v0; // dl
  unsigned __int64 v1; // r8
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopIconLayoutTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = qword_1805FC450;
    qword_1805FC450[0] = &DefaultAssocTelemetry::`vftable';
    atexit(lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
    DesktopIconLayoutTelemetry::Create((DesktopIconLayoutTelemetry *)qword_1805FC450);
    InitOnceComplete(&`DesktopIconLayoutTelemetry::Instance'::`2'::wrapper, 0, qword_1805FC450);
  }
  return wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context, v0, v1);
}
