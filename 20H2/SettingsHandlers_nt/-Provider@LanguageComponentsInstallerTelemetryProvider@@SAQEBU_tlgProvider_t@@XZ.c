/*
 * XREFs of ?Provider@LanguageComponentsInstallerTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x1801EE3F4
 * Callers:
 *     ?StopActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ @ 0x1801EE530 (-StopActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801EE7B8 (-StartActivity@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCbsL.c)
 *     ?Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801EE928 (-Stop@InstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$char.c)
 *     ?StopActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ @ 0x1801EEBD0 (-StopActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x1801EEE58 (-StartActivity@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$vector@VCb.c)
 *     ?Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801EEFC8 (-Stop@UninstallationRequest@LanguageComponentsInstallerTelemetry@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ??1?$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801EF43C (--1-$ActivityData@VLanguageComponentsInstallerTelemetryProvider@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?NotifyFailure@?$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801EFC40 (-NotifyFailure@-$ActivityBase@VLanguageComponentsInstallerTelemetryProvider@@$0A@$0A@$04$0A@U_Tl.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x180239798 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *LanguageComponentsInstallerTelemetryProvider::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(
         &`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    Context = &qword_1803A93C0;
    qword_1803A93C0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803A93D8 = &`LanguageComponentsInstallerTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_3ffd2dbb9d2c673f3031976d196516f5_::_lambda_invoker_cdecl_);
    qword_1803A93C8 = (__int64)qword_1803A93D8;
    byte_1803A93D0 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_1803A93D8);
    dword_1803A93D4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A93C0 + 8))(&qword_1803A93C0);
    InitOnceComplete(&`LanguageComponentsInstallerTelemetryProvider::Instance'::`2'::wrapper, 0, &qword_1803A93C0);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
