/*
 * XREFs of ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18008140C
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180082658 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@33AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800EE398 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSetting.c)
 * Callees:
 *     ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18006B8C4 (--0cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006E5C0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18006EC98 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     Concurrency::cancellation_token::register_callback__lambda_cef198b90b48c5c98bd59f7c1dcac0b2___ @ 0x180080E98 (Concurrency--cancellation_token--register_callback__lambda_cef198b90b48c5c98bd59f7c1dcac0b2___.c)
 */

// Hidden C++ exception states: #wind=6
Concurrency::cancellation_token_source *__fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(
        Concurrency::cancellation_token_source *a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v6; // [rsp+60h] [rbp+18h] BYREF
  Concurrency::details::_RefCounter *v7; // [rsp+68h] [rbp+20h] BYREF

  Concurrency::cancellation_token_source::cancellation_token_source(a1);
  v4 = *(volatile signed __int32 **)a1;
  if ( *(_QWORD *)a1 )
    _InterlockedIncrement(v4 + 2);
  v6 = v4;
  Concurrency::cancellation_token::register_callback__lambda_cef198b90b48c5c98bd59f7c1dcac0b2___(
    a2,
    &v7,
    (__int64 *)&v6);
  Concurrency::cancellation_token::_Clear(&v7);
  if ( v4 )
    Concurrency::details::_RefCounter::_Release((Concurrency::details::_RefCounter *)v4);
  Concurrency::cancellation_token::_Clear(a2);
  return a1;
}
