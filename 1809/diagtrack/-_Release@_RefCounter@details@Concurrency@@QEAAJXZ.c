/*
 * XREFs of ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18006EC98
 * Callers:
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006BCE0 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x18006C048 (--1_CancellationTokenState@details@Concurrency@@UEAA@XZ.c)
 *     ??1cancellation_token_source@Concurrency@@QEAA@XZ @ 0x18006C144 (--1cancellation_token_source@Concurrency@@QEAA@XZ.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18006E5C0 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ @ 0x18006EB7C (-_Invoke@_CancellationTokenRegistration@details@Concurrency@@AEAAXXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18007CDA0 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18008140C (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     _lambda_cef198b90b48c5c98bd59f7c1dcac0b2_::__lambda_cef198b90b48c5c98bd59f7c1dcac0b2_ @ 0x180081510 (_lambda_cef198b90b48c5c98bd59f7c1dcac0b2_--__lambda_cef198b90b48c5c98bd59f7c1dcac0b2_.c)
 *     ??1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081538 (--1TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_G?$_CancellationTokenCallback@V_lambda_cef198b90b48c5c98bd59f7c1dcac0b2_@@@details@Concurrency@@UEAAPEAXI@Z @ 0x180081600 (--_G-$_CancellationTokenCallback@V_lambda_cef198b90b48c5c98bd59f7c1dcac0b2_@@@details@Concurrenc.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180082658 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ??1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A9530 (--1SettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSettingsEndpoint@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@33AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAVHttpSessionManager@23@Vcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@AEA_KAEA_J@Z @ 0x1800EE398 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJVOneSettingsVersion@23@AEBVSetting.c)
 *     ??1?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA@XZ @ 0x1800F46C4 (--1-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@U.c)
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x1800F4930 (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Concurrency::details::_RefCounter::_Release(Concurrency::details::_RefCounter *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    (*(void (__fastcall **)(Concurrency::details::_RefCounter *))(*(_QWORD *)this + 8LL))(this);
  return v1;
}
