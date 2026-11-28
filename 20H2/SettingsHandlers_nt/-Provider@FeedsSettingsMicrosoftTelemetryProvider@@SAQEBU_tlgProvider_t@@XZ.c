/*
 * XREFs of ?Provider@FeedsSettingsMicrosoftTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ @ 0x18017E890
 * Callers:
 *     ?FeedsLearnMoreLinkClicked@FeedsSettingsTelemetry@@SAXXZ @ 0x18017E9C4 (-FeedsLearnMoreLinkClicked@FeedsSettingsTelemetry@@SAXXZ.c)
 *     ??$FeedsSettingChanged@AEBQEBGAEBQEBGHHAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG0$$QEAH1AEBJ@Z @ 0x180185ED8 (--$FeedsSettingChanged@AEBQEBGAEBQEBGHHAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG0$$QEAH1AEBJ@Z.c)
 *     ??$FeedsDynamicContent_UserUnpinned@AEBQEBGPEBGAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG$$QEAPEBGAEBJ@Z @ 0x180186060 (--$FeedsDynamicContent_UserUnpinned@AEBQEBGPEBGAEBJ@FeedsSettingsTelemetry@@SAXAEBQEBG$$QEAPEBGA.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x180239798 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *FeedsSettingsMicrosoftTelemetryProvider::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(
         &`FeedsSettingsMicrosoftTelemetryProvider::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    Context = &qword_1803A8670;
    qword_1803A8670 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803A8688 = &`FeedsSettingsMicrosoftTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_c47373d7beb5ff17a8da93e56c639aeb_::_lambda_invoker_cdecl_);
    qword_1803A8678 = (__int64)qword_1803A8688;
    byte_1803A8680 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_1803A8688);
    dword_1803A8684 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A8670 + 8))(&qword_1803A8670);
    InitOnceComplete(&`FeedsSettingsMicrosoftTelemetryProvider::Instance'::`2'::wrapper, 0, &qword_1803A8670);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
