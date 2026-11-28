/*
 * XREFs of ?get@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QEAAPEAVLauncherTelemetryLogging@@P6AXXZ@Z @ 0x1802BDC6C
 * Callers:
 *     ??$LauncherTipContextMenuDefaultConsole@_N@LauncherTipContextMenuTelemetry@@SAX$$QEA_N@Z @ 0x1802B2BF4 (--$LauncherTipContextMenuDefaultConsole@_N@LauncherTipContextMenuTelemetry@@SAX$$QEA_N@Z.c)
 *     ??1?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802B327C (--1-$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ??1?$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802B32D0 (--1-$ActivityData@VLauncherTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType_ea_1802B32D0.c)
 *     ?NotifyFailure@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802B3F70 (-NotifyFailure@-$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?NotifyFailure@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802B4320 (-NotifyFailure@-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAAXPEBG@Z @ 0x1802B4D80 (-StartActivity@LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QEAAXXZ @ 0x1802B4EA0 (-StartActivity@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QEA.c)
 *     ?StartActivity@LauncherTipContextMenuShow@LauncherTipContextMenuTelemetry@@QEAAXXZ @ 0x1802B4FA0 (-StartActivity@LauncherTipContextMenuShow@LauncherTipContextMenuTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802B50FC (-Stop@-$ActivityBase@VLauncherTelemetryLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802B524C (-Stop@-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?Stop@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QEAAXI@Z @ 0x1802B5394 (-Stop@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@QEAAXI@Z.c)
 *     ?StopActivity@LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@MEAAXXZ @ 0x1802B5690 (-StopActivity@LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@MEAAXXZ @ 0x1802B5950 (-StopActivity@LauncherTipContextMenuExecuteShutdownCommand@LauncherTipContextMenuTelemetry@@MEAA.c)
 *     ?StopActivity@LauncherTipContextMenuShow@LauncherTipContextMenuTelemetry@@MEAAXXZ @ 0x1802B5C10 (-StopActivity@LauncherTipContextMenuShow@LauncherTipContextMenuTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802BE0E0 (-zInternalStart@-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18002ECD4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18008DDA4 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     atexit @ 0x1800AE728 (atexit.c)
 */

// local variable allocation has failed, the output may be wrong!
LauncherTelemetryLogging *__fastcall wil::details::static_lazy<LauncherTelemetryLogging>::get(
        wil::details::static_lazy<LauncherTelemetryLogging> *this,
        int (__fastcall *cleanupFunc)())
{
  wil::details::static_lazy<LauncherTelemetryLogging> *pending; // [rsp+30h] [rbp+8h] OVERLAPPED BYREF
  void *pVoid; // [rsp+40h] [rbp+18h] BYREF

  pending = this;
  pVoid = 0LL;
  if ( InitOnceBeginInitialize(&`LauncherTelemetryLogging::Instance'::`2'::wrapper, 0, (PBOOL)&pending, &pVoid)
    && (_DWORD)pending )
  {
    pVoid = &stru_1805D7908;
    wil::TraceLoggingProvider::TraceLoggingProvider(&stru_1805D7908);
    stru_1805D7908.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_1805D7920 = (_TlgProvider_t *)&`LauncherTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(cleanupFunc);
    wil::TraceLoggingProvider::Register(&stru_1805D7908, qword_1805D7920);
    InitOnceComplete(&`LauncherTelemetryLogging::Instance'::`2'::wrapper, 0, &stru_1805D7908);
  }
  return (LauncherTelemetryLogging *)pVoid;
}
