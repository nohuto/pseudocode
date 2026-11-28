/*
 * XREFs of ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180037F34
 * Callers:
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180037EC4 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x1800397C0 (-StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18005D018 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x18007D720 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x18007D970 (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18007DA94 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180090770 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180090860 (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopActivity@LoadCache@IconCacheTelemetry@@MEAAXXZ @ 0x18009F5B0 (-StopActivity@LoadCache@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ @ 0x18009F6E0 (-StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ @ 0x1800AD5F0 (-StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SaveCache@IconCacheTelemetry@@MEAAXXZ @ 0x1800AE660 (-StopActivity@SaveCache@IconCacheTelemetry@@MEAAXXZ.c)
 *     IconCacheSave @ 0x1800BABD8 (IconCacheSave.c)
 *     IconCacheHandleAssociationChanged @ 0x1800BD00C (IconCacheHandleAssociationChanged.c)
 *     ?NotifyFailure@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180246C50 (-NotifyFailure@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800966C0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     atexit @ 0x1801063CC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<IconCacheLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  LPVOID v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v5, &v4) && v5 )
  {
    v4 = &qword_18067ED28;
    qword_18067ED28 = &Shell32Logging::`vftable';
    qword_18067ED40 = (struct _TlgProvider_t *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18067ED28, qword_18067ED40);
    InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &qword_18067ED28);
  }
  return v4;
}
