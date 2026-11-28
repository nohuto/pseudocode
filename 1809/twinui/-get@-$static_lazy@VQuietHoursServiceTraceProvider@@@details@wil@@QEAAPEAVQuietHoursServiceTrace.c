/*
 * XREFs of ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x1800983C8
 * Callers:
 *     ??1?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180097DC4 (--1-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@RefreshQHState@QuietHoursServiceTraceProvider@@QEAAX_N000@Z @ 0x180097E68 (-Stop@RefreshQHState@QuietHoursServiceTraceProvider@@QEAAX_N000@Z.c)
 *     ?StopActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x180097FD0 (-StopActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@MEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800980F0 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@RefreshQHState@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x18009818C (-StartActivity@RefreshQHState@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 *     ?StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x180098274 (-StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 *     ?zInternalStart@?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18009835C (-zInternalStart@-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Par.c)
 *     ??1?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18033FCF0 (--1-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ?NotifyFailure@?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180340030 (-NotifyFailure@-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Para.c)
 *     ?StartActivity@FullScreenVisibilityChanged@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x180340308 (-StartActivity@FullScreenVisibilityChanged@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 *     ?StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x1803403F0 (-StartActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 *     ?StopActivity@FullScreenVisibilityChanged@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x1803404E0 (-StopActivity@FullScreenVisibilityChanged@QuietHoursServiceTraceProvider@@MEAAXXZ.c)
 *     ?StopActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x180340760 (-StopActivity@OnGameFocusChange@QuietHoursServiceTraceProvider@@MEAAXXZ.c)
 *     ?StopActivity@RefreshQHState@QuietHoursServiceTraceProvider@@MEAAXXZ @ 0x1803409E0 (-StopActivity@RefreshQHState@QuietHoursServiceTraceProvider@@MEAAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18007C044 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18009CA68 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`QuietHoursServiceTraceProvider::Instance'::`2'::wrapper, 0, (PBOOL)&v4, (LPVOID *)&v5)
    && (_DWORD)v4 )
  {
    v5 = qword_1805ADBD8;
    qword_1805ADBD8[0] = &TabletModeControllerTelemetry::`vftable';
    qword_1805ADBF0 = (struct _TlgProvider_t *)&`QuietHoursServiceTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805ADBD8, qword_1805ADBF0);
    InitOnceComplete(&`QuietHoursServiceTraceProvider::Instance'::`2'::wrapper, 0, qword_1805ADBD8);
  }
  return v5;
}
