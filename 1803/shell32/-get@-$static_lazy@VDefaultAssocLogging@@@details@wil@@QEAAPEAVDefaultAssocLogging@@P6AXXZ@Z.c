/*
 * XREFs of ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1800BDAA4
 * Callers:
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18009E840 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x1800BD8F4 (-Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z.c)
 *     ??1?$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BDB98 (--1-$ActivityData@VDefaultAssocLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BDCB4 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?zInternalStart@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BDD6C (-zInternalStart@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ??$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBGAEAPEAG@Z @ 0x1800BE180 (--$ResetToRecommendedProgId@AEAPEBGAEAPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEA.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z @ 0x1800BE230 (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z.c)
 *     ?StopActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@MEAAXXZ @ 0x1800BE350 (-StopActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x18020E3F4 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18020EFC0 (-NotifyFailure@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x18020FA54 (-SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z.c)
 *     ?StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x18020FB94 (-StartActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18020FC60 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ @ 0x18020FD90 (-StopActivity@ChangeDefaultBrowser@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ @ 0x18020FFF0 (-StopActivity@SetDefaultProgram@DefaultAssocTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ @ 0x180210250 (-StopActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<DefaultAssocLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  _QWORD *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = qword_1805FC758;
    qword_1805FC758[0] = &Shell32Logging::`vftable';
    qword_1805FC770 = (struct _TlgProvider_t *)&`DefaultAssocLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805FC758, qword_1805FC770);
    InitOnceComplete(&`DefaultAssocLogging::Instance'::`2'::wrapper, 0, qword_1805FC758);
  }
  return v4;
}
