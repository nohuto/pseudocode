/*
 * XREFs of ?get@?$static_lazy@VCommonStartTelemetryLogging@@@details@wil@@QEAAPEAVCommonStartTelemetryLogging@@P6AXXZ@Z @ 0x1802A1358
 * Callers:
 *     ??$LauncherTipContextMenuDefaultConsole@_N@CLauncherTelemetry@@SAX$$QEA_N@Z @ 0x1802965C8 (--$LauncherTipContextMenuDefaultConsole@_N@CLauncherTelemetry@@SAX$$QEA_N@Z.c)
 *     ??1?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180296C50 (--1-$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
 *     ??1?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180296CA4 (--1-$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderT_ea_180296CA4.c)
 *     ?NotifyFailure@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180297920 (-NotifyFailure@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?NotifyFailure@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180297CA0 (-NotifyFailure@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXPEBG@Z @ 0x1802986D0 (-StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXPEBG@Z.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@QEAAXXZ @ 0x1802987CC (-StartActivity@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ @ 0x1802988A4 (-StartActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802989D8 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180298B04 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?Stop@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@QEAAXI@Z @ 0x180298C30 (-Stop@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@QEAAXI@Z.c)
 *     ?StopActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@MEAAXXZ @ 0x180298ED0 (-StopActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@MEAAXXZ @ 0x180299140 (-StopActivity@LauncherTipContextMenuExecuteShutdownCommand@CLauncherTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@MEAAXXZ @ 0x1802993B0 (-StopActivity@LauncherTipContextMenuShow@CLauncherTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802A17D0 (-zInternalStart@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflector.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18004DD54 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18007C044 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<CommonStartTelemetryLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`CommonStartTelemetryLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v4, &v5) && (_DWORD)v4 )
  {
    v5 = &qword_1805AD088;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)&qword_1805AD088);
    qword_1805AD088 = &ImmersiveIconsLogging::`vftable';
    qword_1805AD0A0 = (struct _TlgProvider_t *)&`CommonStartTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1805AD088, qword_1805AD0A0);
    InitOnceComplete(&`CommonStartTelemetryLogging::Instance'::`2'::wrapper, 0, &qword_1805AD088);
  }
  return v5;
}
