/*
 * XREFs of ?Provider@VoiceDownloadTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800CADB4
 * Callers:
 *     ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C94D0 (-GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ??$DownloadableVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z @ 0x1800CA720 (--$DownloadableVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z.c)
 *     ??$InstalledVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z @ 0x1800CB5A4 (--$InstalledVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z.c)
 *     ?OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ @ 0x1800D0400 (-OnSingletonInit@AddVoicesSingleton@Speech@SystemSettings@@MEAAJXZ.c)
 *     ??$VoiceInstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z @ 0x1800D307C (--$VoiceInstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z.c)
 *     ??$VoiceUninstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z @ 0x1800D3108 (--$VoiceUninstallRequestStatus@AEAJAEAY00$$CBG@VoiceDownloadTelemetry@@SAXAEAJAEAY00$$CBG@Z.c)
 *     ??$FilterResult@_KAEAI@VoiceDownloadTelemetry@@SAX$$QEA_KAEAI@Z @ 0x1800DD6CC (--$FilterResult@_KAEAI@VoiceDownloadTelemetry@@SAX$$QEA_KAEAI@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x1802357F8 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *VoiceDownloadTraceLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`VoiceDownloadTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    Context = &qword_180398C50;
    qword_180398C50 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180398C68 = &`VoiceDownloadTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_ff79371cb19bf0ff2b1a73589cc2b82a_::_lambda_invoker_cdecl_);
    qword_180398C58 = (__int64)qword_180398C68;
    byte_180398C60 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_180398C68);
    dword_180398C64 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180398C50 + 8))(&qword_180398C50);
    InitOnceComplete(&`VoiceDownloadTraceLogging::Instance'::`2'::wrapper, 0, &qword_180398C50);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
