/*
 * XREFs of ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800043F0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x1800045C0 (-MakeAndInitialize@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180004820 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180004E20 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@XZ @ 0x180006164 (--1-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18002D4EC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$integr.c)
 *     ??1?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x18002E720 (--1-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x18002ECB8 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x18002FC7C (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18004D464 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ??1?$pair@V?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x180059794 (--1-$pair@V-$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U-$default_delete@VAsimovUp.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800599E0 (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _lambda_dd521293a9b054594ca5acdbaafc78ed_::operator() @ 0x18005A0DC (_lambda_dd521293a9b054594ca5acdbaafc78ed_--operator().c)
 *     ?EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005AAA0 (-EndTimers@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x18005AC50 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18005B4D4 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x18005BA54 (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x18005BDB0 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071AE8 (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071EBC (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071F70 (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007235C (--1UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072AC0 (--_GMatchEngine@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_Destroy@?$_Ref_count_obj@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@EEAAXXZ @ 0x1800829B0 (-_Destroy@-$_Ref_count_obj@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AB7B8 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1Agent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800AD9D8 (--1Agent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B3240 (--1AgentManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800CA3B0 (-_Destroy@-$_Ref_count_obj@VIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800D8C50 (--1RegistryBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800E2E7C (--1ScenarioManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180126500 (--_GServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012B090 (--1FilterFunction@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015452C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801624A8 (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180163688 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AB204 (--1EventTranscriptManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327C8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::CloseHandle(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CloseHandle(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x879,
      (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
      v2);
    __debugbreak();
  }
}
