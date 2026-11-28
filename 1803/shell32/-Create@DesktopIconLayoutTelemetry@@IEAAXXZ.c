/*
 * XREFs of ?Create@DesktopIconLayoutTelemetry@@IEAAXXZ @ 0x1804DBCF8
 * Callers:
 *     ??$LogPersistedDesktop@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@@Z @ 0x180001AA0 (--$LogPersistedDesktop@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDa.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x180001B0C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ??$LogAddUnmappedIcon@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition@@@Z @ 0x1804DB418 (--$LogAddUnmappedIcon@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition.c)
 *     ??$LogFinalAdjustment@AEAHAEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAHAEAUIconGridPosition@@@Z @ 0x1804DB4C8 (--$LogFinalAdjustment@AEAHAEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAHAEAUIconGrid.c)
 *     ??$LogIconOnScreenAdjust@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosition@@@Z @ 0x1804DB584 (--$LogIconOnScreenAdjust@AEAUIconGridPosition@@@DesktopIconLayoutTelemetry@@SAXAEAUIconGridPosit.c)
 *     ??$DataModelValidationFailure@PEAG@DesktopIconLayoutTelemetry@@SAX$$QEAPEAG@Z @ 0x1804DE304 (--$DataModelValidationFailure@PEAG@DesktopIconLayoutTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ??$DumpDataModelOnError@AEBUFailureInfo@wil@@$$T@DesktopIconLayoutTelemetry@@SAXAEBUFailureInfo@wil@@$$QEA$$T@Z @ 0x1804DE3B4 (--$DumpDataModelOnError@AEBUFailureInfo@wil@@$$T@DesktopIconLayoutTelemetry@@SAXAEBUFailureInfo@.c)
 *     ??$DesktopMatchFound@PEAGAEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAX$$QEAPEAGAEAUDesktopDataForTracelog@@@Z @ 0x1804DF008 (--$DesktopMatchFound@PEAGAEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAX$$QEAPEAGAE.c)
 *     ??$NewDesktopCreated@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@@Z @ 0x1804DF0C8 (--$NewDesktopCreated@AEAUDesktopDataForTracelog@@@DesktopIconLayoutTelemetry@@SAXAEAUDesktopData.c)
 *     ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z @ 0x1804E0074 (--$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayou.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DesktopIconLayoutTelemetry::Create(DesktopIconLayoutTelemetry *this)
{
  __int64 v2; // rax
  _QWORD *v3; // [rsp+20h] [rbp-28h] BYREF
  BOOL v4; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &v4, (LPVOID *)&v3) && v4 )
  {
    v3 = qword_1805FB6D8;
    qword_1805FB6D8[0] = &DefaultAssocTelemetry::`vftable';
    qword_1805FB6F0 = (struct _TlgProvider_t *)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805FB6D8, qword_1805FB6F0);
    InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, qword_1805FB6D8);
  }
  v2 = *(_QWORD *)this;
  *((_QWORD *)this + 1) = v3[1];
  *((_BYTE *)this + 16) = 0;
  *((_DWORD *)this + 5) = 1;
  (*(void (__fastcall **)(DesktopIconLayoutTelemetry *))(v2 + 8))(this);
}
