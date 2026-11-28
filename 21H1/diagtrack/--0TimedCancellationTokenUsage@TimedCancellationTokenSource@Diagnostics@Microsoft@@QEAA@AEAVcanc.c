/*
 * XREFs of ??0TimedCancellationTokenUsage@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@AEAVcancellation_token_source@Concurrency@@K@Z @ 0x1800B6500
 * Callers:
 *     ?GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA?AVTimedCancellationTokenUsage@123@K@Z @ 0x1800B4634 (-GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA-AVTimedCancellationTokenUsage.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800B4B04 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x1800C7720 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1800CEF08 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B2B94 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18010A17C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 */

// Hidden C++ exception states: #wind=1
PTP_TIMER *__fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::TimedCancellationTokenUsage(
        PTP_TIMER *pv,
        struct Concurrency::cancellation_token_source *a2,
        unsigned int a3)
{
  __int64 v3; // rsi
  PTP_TIMER *v5; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+38h] [rbp+10h] BYREF

  v3 = a3;
  *pv = a2;
  v5 = pv + 1;
  pv[1] = 0LL;
  if ( a3 )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage,&private: void Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenUsage::OnTimerExpire(void)>,
                        pv,
                        0LL);
    if ( !ThreadpoolTimer )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x22,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\TimedCancellationTokenSource.h",
        v7);
      JUMPOUT(0x1800B65A4LL);
    }
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v5,
      ThreadpoolTimer);
    pftDueTime = (_FILETIME)(-10000 * v3);
    SetThreadpoolTimer(*v5, &pftDueTime, 0, 0);
  }
  return pv;
}
