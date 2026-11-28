/*
 * XREFs of ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180049E5C
 * Callers:
 *     IconCacheSave @ 0x180026BF4 (IconCacheSave.c)
 *     IconCacheHandleAssociationChanged @ 0x180026F74 (IconCacheHandleAssociationChanged.c)
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ @ 0x180027148 (-StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ @ 0x18002737C (-StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1?$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180027484 (--1-$ActivityData@VIconCacheLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VIc.c)
 *     ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x1800469B0 (-StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180049F28 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800560B0 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AFD34 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800AFE2C (-ReportStopActivity@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?StopActivity@LoadCache@IconCacheTelemetry@@MEAAXXZ @ 0x1800BF8C0 (-StopActivity@LoadCache@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ @ 0x1800BF9F0 (-StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ @ 0x1800CB190 (-StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SaveCache@IconCacheTelemetry@@MEAAXXZ @ 0x1800CBFD0 (-StopActivity@SaveCache@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?NotifyFailure@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1802407D0 (-NotifyFailure@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B3964 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     atexit @ 0x18010E124 (atexit.c)
 */

_QWORD *__fastcall wil::details::static_lazy<IconCacheLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  _QWORD *v4; // [rsp+20h] [rbp-28h] BYREF
  BOOL v5; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( InitOnceBeginInitialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v4) && v5 )
  {
    v4 = qword_18067B850;
    qword_18067B850[0] = &Shell32Logging::`vftable';
    qword_18067B868 = (struct _TlgProvider_t *)&`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067B850, qword_18067B868);
    InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, qword_18067B850);
  }
  return v4;
}
