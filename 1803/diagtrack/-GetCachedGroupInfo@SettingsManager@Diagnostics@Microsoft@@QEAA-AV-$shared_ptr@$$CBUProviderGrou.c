/*
 * XREFs of ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180092E84
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800529C8 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUAgentTelemetryEventMessage@23@@Z @ 0x1800B499C (-PopulateAgentData@ETWTriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAVJsonBuilder@@$$QEAV-$basic_s.c)
 *     ?IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z @ 0x1800BE2A0 (-IsSampledInImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJU_GUID@@PEAU4@PEBGPEAK23PEA_KPEAH@Z.c)
 *     ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z @ 0x1800BF6E0 (-SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGPEBQEBG1KKK@Z.c)
 *     ?ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011AC9C (-ProcessTimeTriggers@TimeTriggerScheduler@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x18015ED84 (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 *     ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x180171868 (-RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005179C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x18008C7B8 (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Mi.c)
 *     ??$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@0@$$QEAUProviderGroupInfo@Diagnostics@Microsoft@@@Z @ 0x18008D990 (--$make_shared@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YA-AV-$shared_ptr@$$CBUP.c)
 *     ??1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008F1A8 (--1ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(__int64 a1, __int64 *a2, __int128 *a3)
{
  const char *v6; // r9
  __int64 v7; // rsi
  __int64 *v8; // rdi
  __int64 v9; // rax
  __int64 *v10; // rax
  __int64 v11; // rax
  int v12; // eax
  _Mtx_t v14; // [rsp+28h] [rbp-89h] BYREF
  char v15; // [rsp+30h] [rbp-81h]
  __int64 v16; // [rsp+38h] [rbp-79h]
  __int64 v17; // [rsp+40h] [rbp-71h] BYREF
  __int64 v18; // [rsp+50h] [rbp-61h] BYREF
  std::_Ref_count_base *v19; // [rsp+58h] [rbp-59h]
  __int128 v20; // [rsp+68h] [rbp-49h] BYREF
  _BYTE v21[32]; // [rsp+78h] [rbp-39h] BYREF
  _BYTE v22[32]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v23[32]; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v16 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (struct _Mtx_internal_imp_t *)(a1 + 208));
  std::map<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>::_Try_emplace<_GUID const &,>(
    (__int64 ***)(a1 + 48),
    (__int64)&v17,
    a3);
  v7 = v17;
  v8 = (__int64 *)(v17 + 48);
  v9 = *(_QWORD *)(v17 + 48);
  if ( !v9 )
  {
    v20 = *a3;
    std::wstring::wstring((__int64)v21, (__int64)qword_1802D5E10);
    std::wstring::wstring((__int64)v22, (__int64)qword_1802D5E10);
    std::wstring::wstring((__int64)v23, a1 + 1080);
    v10 = std::make_shared<Microsoft::Diagnostics::ProviderGroupInfo const,Microsoft::Diagnostics::ProviderGroupInfo>(
            &v18,
            (__int64)&v20);
    std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
      v8,
      v10);
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
    Microsoft::Diagnostics::ProviderGroupInfo::~ProviderGroupInfo((Microsoft::Diagnostics::ProviderGroupInfo *)&v20);
    v9 = *v8;
  }
  if ( !*(_QWORD *)(v9 + 96) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1081LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
      v6);
  *a2 = 0LL;
  a2[1] = 0LL;
  v11 = *(_QWORD *)(v7 + 56);
  if ( v11 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  *a2 = *v8;
  a2[1] = *(_QWORD *)(v7 + 56);
  if ( v15 )
  {
    v12 = _Mtx_unlock(v14);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  return a2;
}
