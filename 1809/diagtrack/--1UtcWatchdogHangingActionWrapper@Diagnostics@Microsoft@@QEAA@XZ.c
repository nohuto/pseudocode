/*
 * XREFs of ??1UtcWatchdogHangingActionWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081580
 * Callers:
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180082658 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     _Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer_::_1_::dtor$8 @ 0x180083179 (_Microsoft--Diagnostics--AsimovHttpClient--UploadEventBuffer_--_1_--dtor$8.c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098840 (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x180098B58 (-AddUser@UserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     _Microsoft::Diagnostics::UserManager::AddUser_::_1_::dtor$1 @ 0x180098CAC (_Microsoft--Diagnostics--UserManager--AddUser_--_1_--dtor$1.c)
 *     ?GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA?AU?$pair@_KV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x180099784 (-GetLoggedInUserInfo@UserManager@Diagnostics@Microsoft@@QEAA-AU-$pair@_KV-$unique_any_t@V-$uniqu.c)
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009A0F4 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x18009ADD4 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N@Z @ 0x1800B4C50 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$7 @ 0x1800B6C89 (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$7.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800E4158 (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180142804 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x1801CC084 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     _Microsoft::Diagnostics::EtwSession::DoControlTrace_::_1_::dtor$0 @ 0x1801CC20E (_Microsoft--Diagnostics--EtwSession--DoControlTrace_--_1_--dtor$0.c)
 *     ?EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801CC22C (-EnableBinaryTracking@EtwSession@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x1801CCEF8 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x1801CD0D8 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801CDAD4 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x1801CDFE0 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x180228274 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$1 @ 0x180228530 (_Microsoft--Diagnostics--UserIdentityCache--ImpersonateAndRetrieveIdentity_--_1_--dtor$1.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x1802468A0 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8EB4 (-NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper::~UtcWatchdogHangingActionWrapper(
        Microsoft::Diagnostics::UtcWatchdogHangingActionWrapper *this)
{
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345040 + 1, 0LL, 0LL) )
  {
    if ( *(_BYTE *)this )
      Microsoft::Diagnostics::UtcWatchdog::NotifyHangingActionEnd(*(&xmmword_180345040 + 1));
  }
}
