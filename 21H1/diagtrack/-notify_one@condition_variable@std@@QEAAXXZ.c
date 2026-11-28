/*
 * XREFs of ?notify_one@condition_variable@std@@QEAAXXZ @ 0x1800BD480
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18006CD60 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@VExternalHangBucket@EnumDetails@23@@Z @ 0x1800BC8BC (-NotifyDynamicThreadIntervalEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXV-$_List_iterator@V-$_Li.c)
 *     ?NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@KVExternalHangBucket@EnumDetails@23@@Z @ 0x1800BCB08 (-NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA-AV-$_List_iterator@V-$.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x1800BD440 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800DA948 (-InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800DAF64 (-GetWerUploadTimesInTicks@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$dequ.c)
 *     ?GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@XZ @ 0x1800DB1BC (-GetSuccessfulUploadTimesInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$queue@_KV-$de.c)
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800E5670 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18014C634 (-Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x1801608CC (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??1?$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@XZ @ 0x180162A18 (--1-$shared_lock@Vshared_timed_mutex@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?_Check_C_return@std@@YAHH@Z @ 0x1800BD520 (-_Check_C_return@std@@YAHH@Z.c)
 */

void __fastcall std::condition_variable::notify_one(std::condition_variable *this)
{
  int v1; // eax

  v1 = _Cnd_signal(this);
  std::_Check_C_return(v1);
}
