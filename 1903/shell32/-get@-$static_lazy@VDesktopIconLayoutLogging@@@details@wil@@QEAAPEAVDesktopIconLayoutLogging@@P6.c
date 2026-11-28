/*
 * XREFs of ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800C8068
 * Callers:
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x180020FEC (-LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 *     ??1Completer@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAA@XZ @ 0x1800C74A0 (--1Completer@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800C7B4C (--1-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     ?StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x1800C7E60 (-StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800C7F04 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x1800C7FA0 (-StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C720C (-GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C7284 (-GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromScroll@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C72FC (-GridSizeChangeFromScroll@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1801C7374 (-GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z @ 0x180407B44 (--$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z.c)
 *     ??1?$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180407DD0 (--1-$ActivityData@VDesktopIconLayoutLogging@@U_TlgReflectorTag_Param0IsProviderType_ea_180407DD0.c)
 *     ?NotifyFailure@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18040A990 (-NotifyFailure@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?NotifyFailure@?$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18040AD50 (-NotifyFailure@-$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18040C650 (-StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18040C790 (-Stop@-$ActivityBase@VDesktopIconLayoutLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x18040C8D0 (-StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 *     ?GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAEBUIconGridPosition@@@Z @ 0x18055703C (-GridPositionFromDataModelIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXAE.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1805570E0 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 *     ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x1805572F8 (-ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z.c)
 *     ?LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@@Z @ 0x180557398 (-LogGridWorkspace@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXPEBUWorkAreaWithDPI@@PEBUGri.c)
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x180557610 (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosit.c)
 *     ?LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z @ 0x1805583A0 (-LogAddUnmappedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z.c)
 *     ?LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridPosition@@@Z @ 0x18055841C (-LogFinalAdjustment_@DesktopIconLayoutTelemetry@@QEAAXHAEBUIconGridPosition@@@Z.c)
 *     ?LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z @ 0x1805584C8 (-LogIconOnScreenAdjust_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridPosition@@@Z.c)
 *     ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x180559954 (-DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z.c)
 *     ?DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z @ 0x1805599F0 (-DumpDataModelOnError_@DesktopIconLayoutTelemetry@@QEAAXAEBUFailureInfo@wil@@PEBG@Z.c)
 *     ?DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z @ 0x18055A040 (-DesktopMatchFound_@DesktopIconLayoutTelemetry@@QEAAXPEBGAEBUDesktopDataForTracelog@@@Z.c)
 *     ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x18055A6F8 (-NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 *     ?LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2@Z @ 0x18055ACE0 (-LogPossibleDesktopMatch_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@0PEBG1_N2.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800966C0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     atexit @ 0x1801063CC (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<DesktopIconLayoutLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  _QWORD *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = qword_18067DAC0;
    qword_18067DAC0[0] = &HomegroupLogging::`vftable';
    qword_18067DAD8 = (struct _TlgProvider_t *)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067DAC0, qword_18067DAD8);
    InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, qword_18067DAC0);
  }
  return v4;
}
