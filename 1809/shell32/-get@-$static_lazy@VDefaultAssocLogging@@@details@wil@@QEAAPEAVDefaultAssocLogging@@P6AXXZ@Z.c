/*
 * XREFs of ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x180060D34
 * Callers:
 *     ??1?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002EF14 (--1-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@.c)
 *     ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x180060BB8 (-Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180060D14 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z @ 0x1800D6308 (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800D6404 (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?StopActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@MEAAXXZ @ 0x180101530 (-StopActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180102540 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBGAEAPEAG@Z @ 0x180102FCC (--$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEA.c)
 *     ?NotifyFailure@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1801A1A20 (-NotifyFailure@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1802551F4 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x180256024 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180256178 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x180256250 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ @ 0x1802563A0 (-StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ @ 0x180256610 (-StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ @ 0x180256880 (-StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B3964 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     atexit @ 0x18010E124 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<DefaultAssocLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  _QWORD *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = qword_18067A5F0;
    qword_18067A5F0[0] = &Shell32Logging::`vftable';
    qword_18067A608 = (struct _TlgProvider_t *)&`DefaultAssocLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067A5F0, qword_18067A608);
    InitOnceComplete(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, qword_18067A5F0);
  }
  return v4;
}
