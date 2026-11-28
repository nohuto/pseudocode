/*
 * XREFs of ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x1800B6484
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800B4B04 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x1800C7720 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@22AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@6@AEA_KAEA_J@Z @ 0x1800CEF08 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJAEBVSettingsEndpoint@23@_NV-$basic.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x18019E03C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ??$register_callback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@cancellation_token@Concurrency@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@Z @ 0x1800B2F88 (--$register_callback@V_lambda_587216548e3b8d1418eb1bcf5a55c590_@@@cancellation_token@Concurrency.c)
 *     ?is_canceled@cancellation_token@Concurrency@@QEBA_NXZ @ 0x1800B4360 (-is_canceled@cancellation_token@Concurrency@@QEBA_NXZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800B6760 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??0cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18014D3A0 (--0cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ?cancel@cancellation_token_source@Concurrency@@QEBAXXZ @ 0x18017D0B0 (-cancel@cancellation_token_source@Concurrency@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(
        __int64 a1,
        Concurrency::details::_CancellationTokenState **a2)
{
  Concurrency::details::_CancellationTokenState *v4; // rax
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v4 = *a2;
  if ( *a2 )
    _InterlockedIncrement((volatile signed __int32 *)v4 + 2);
  *(_QWORD *)a1 = v4;
  Concurrency::cancellation_token_source::cancellation_token_source((Concurrency::cancellation_token_source *)(a1 + 8));
  v6 = a1;
  Concurrency::cancellation_token::register_callback<_lambda_587216548e3b8d1418eb1bcf5a55c590_>(
    a2,
    (Concurrency::details::_CancellationTokenRegistration **)(a1 + 16),
    &v6);
  if ( Concurrency::cancellation_token::is_canceled((Concurrency::cancellation_token *)a2) )
    Concurrency::cancellation_token_source::cancel((Concurrency::cancellation_token_source *)(a1 + 8));
  Concurrency::cancellation_token::_Clear((Concurrency::cancellation_token *)a2);
  return a1;
}
