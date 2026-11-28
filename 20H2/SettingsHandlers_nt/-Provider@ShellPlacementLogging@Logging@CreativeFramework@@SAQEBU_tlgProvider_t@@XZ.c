/*
 * XREFs of ?Provider@ShellPlacementLogging@Logging@CreativeFramework@@SAQEBU_tlgProvider_t@@XZ @ 0x18011EDCC
 * Callers:
 *     ?StopActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ @ 0x18011EF10 (-StopActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFra.c)
 *     ?StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAX_N@Z @ 0x18011F19C (-StartActivity@LockScreenSettingsSetSpotlightActivity@ShellPlacementTelemetry@Logging@CreativeFr.c)
 *     ??1?$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18011F320 (--1-$ActivityData@VShellPlacementLogging@Logging@CreativeFramework@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?NotifyFailure@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180120980 (-NotifyFailure@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0A@U.c)
 *     ?Stop@?$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180120B50 (-Stop@-$ActivityBase@VShellPlacementLogging@Logging@CreativeFramework@@$0A@$0A@$04$0CAAAAAA@U_Tl.c)
 *     ?StopActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ @ 0x180123970 (-StopActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramewor.c)
 *     ?StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x180123BFC (-StartActivity@LockScreenSettingsPreviewActivity@ShellPlacementTelemetry@Logging@CreativeFramewo.c)
 *     ?StopActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ @ 0x1802230F0 (-StopActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@MEAAXXZ.c)
 *     ?StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ @ 0x18022334C (-StartActivity@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXXZ.c)
 *     ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z @ 0x180223494 (-Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800015C0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     atexit @ 0x180239798 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

const struct _tlgProvider_t *CreativeFramework::Logging::ShellPlacementLogging::Provider(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(
         &`CreativeFramework::Logging::ShellPlacementLogging::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    Context = &qword_18039F028;
    qword_18039F028 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_18039F040 = &`CreativeFramework::Logging::ShellPlacementLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_1ed4f7076864bd0286432932670f3ec9_::_lambda_invoker_cdecl_);
    qword_18039F030 = (__int64)qword_18039F040;
    byte_18039F038 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_18039F040);
    dword_18039F03C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18039F028 + 8))(&qword_18039F028);
    InitOnceComplete(&`CreativeFramework::Logging::ShellPlacementLogging::Instance'::`2'::wrapper, 0, &qword_18039F028);
  }
  return (const struct _tlgProvider_t *)*((_QWORD *)Context + 1);
}
