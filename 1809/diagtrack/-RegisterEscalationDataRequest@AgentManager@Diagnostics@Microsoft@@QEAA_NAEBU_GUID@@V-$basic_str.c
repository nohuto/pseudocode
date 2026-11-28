/*
 * XREFs of ?RegisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x1800D83C8
 * Callers:
 *     ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1801494E4 (-SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@2@@std@@PEAX@1@@Z @ 0x1800CAF64 (--$_Insert_nohint@AEAU-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$alloca_ea_1800CAF64.c)
 *     ??$_Buynode@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@PEAX@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@1@@Z @ 0x1800D4E3C (--$_Buynode@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV-$shared_ptr@UE.c)
 *     ?GetEscalationDataRequestId@AgentManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800D6720 (-GetEscalationDataRequestId@AgentManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::AgentManager::RegisterEscalationDataRequest(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        _QWORD *a4)
{
  __int64 v8; // rcx
  const WCHAR *v9; // rdx
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // r8
  int v14; // eax
  std::_Ref_count_base *v15; // rcx
  __int128 v17; // [rsp+30h] [rbp-59h] BYREF
  _Mtx_t v18; // [rsp+40h] [rbp-49h] BYREF
  char v19; // [rsp+48h] [rbp-41h]
  __int64 v20; // [rsp+50h] [rbp-39h]
  _QWORD *v21; // [rsp+58h] [rbp-31h]
  LPCWSTR pwsz[4]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-9h] BYREF
  _BYTE v24[16]; // [rsp+A0h] [rbp+17h] BYREF

  v20 = -2LL;
  v21 = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v18,
    (struct _Mtx_internal_imp_t *)(a1 + 480));
  v17 = *a3;
  Microsoft::Diagnostics::AgentManager::GetEscalationDataRequestId(v8, (void **)pwsz, a2, (const void **)&v17);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8004uLL) )
  {
    v9 = (const WCHAR *)pwsz;
    if ( pwsz[3] >= (LPCWSTR)8 )
      v9 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v9);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AFA4B, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v12 = std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>>,0>>::_Buynode<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest> &>(
          (_QWORD *)(a1 + 560),
          (__int64)pwsz,
          a4);
  std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>>,0>>::_Insert_nohint<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>> &,std::_Tree_node<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EventMonitor>>,void *> *>(
    (__int64 *)(a1 + 560),
    (__int64)&v17,
    v13,
    v12 + 4,
    (std::_Ref_count_base **)v12);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  if ( v19 )
  {
    v14 = _Mtx_unlock(v18);
    if ( v14 )
      std::_Throw_C_error(v14);
  }
  v15 = (std::_Ref_count_base *)a4[1];
  if ( v15 )
    std::_Ref_count_base::_Decref(v15);
  return BYTE8(v17);
}
