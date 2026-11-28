/*
 * XREFs of ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z @ 0x180014B6C
 * Callers:
 *     ??$?0AEAK@ShellAppCrusherCloseApp@AppCloseTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAK@Z @ 0x180014980 (--$-0AEAK@ShellAppCrusherCloseApp@AppCloseTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@AEAK.c)
 *     ?zInternalStart@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180014A38 (-zInternalStart@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x180014A9C (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z.c)
 *     ??1?$ActivityData@VAppCloselogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180014D00 (--1-$ActivityData@VAppCloselogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VApp.c)
 *     ?NotifyFailure@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18010A310 (-NotifyFailure@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z @ 0x18010B000 (-StartActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010B108 (-Stop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?StopActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@MEAAXXZ @ 0x18010B240 (-StopActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@MEAAXXZ @ 0x18010B4B0 (-StopActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x18004DD54 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18007C044 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<AppCloselogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`AppCloselogging::Instance'::`2'::wrapper, 0, (PBOOL)&v4, (LPVOID *)&v5) && (_DWORD)v4 )
  {
    v5 = qword_1805ACDF8;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_1805ACDF8);
    qword_1805ACDF8[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805ACE10 = (struct _TlgProvider_t *)&`AppCloselogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805ACDF8, qword_1805ACE10);
    InitOnceComplete(&`AppCloselogging::Instance'::`2'::wrapper, 0, qword_1805ACDF8);
  }
  return v5;
}
