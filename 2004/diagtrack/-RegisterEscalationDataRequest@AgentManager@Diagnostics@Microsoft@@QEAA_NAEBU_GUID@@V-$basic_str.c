/*
 * XREFs of ?RegisterEscalationDataRequest@AgentManager@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x1801B97CC
 * Callers:
 *     ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180276E74 (-SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$emplace@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@1@@Z @ 0x1801B6148 (--$emplace@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV-$shared_ptr@UEs.c)
 *     ?GetEscalationDataRequestId@AgentManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801B814C (-GetEscalationDataRequestId@AgentManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::AgentManager::RegisterEscalationDataRequest(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        _QWORD *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char **v11; // rax
  char v12; // bl
  std::_Ref_count_base *v13; // rcx
  __int64 v15[2]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v16; // [rsp+40h] [rbp-40h]
  _BYTE v17[16]; // [rsp+48h] [rbp-38h] BYREF
  char *v18[4]; // [rsp+58h] [rbp-28h] BYREF

  v16 = a4;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v17,
    (struct _Mtx_internal_imp_t *)(a1 + 496));
  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::AgentManager::GetEscalationDataRequestId(v8, v18, a2, (__m128i *)v15);
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32772LL) )
  {
    v11 = v18;
    if ( v18[3] >= (char *)8 )
      v11 = (char **)v18[0];
    v15[0] = (__int64)v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (int)&CallbackContext,
      (int)&dword_18032505D,
      v9,
      v10,
      (const wchar_t **)v15);
  }
  v12 = *(_BYTE *)(std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest>>>,0>>::emplace<std::wstring,std::shared_ptr<Microsoft::Diagnostics::EscalationDataRequest> &>(
                     (__int64 *)(a1 + 576),
                     (__int64)v15,
                     (__int64)v18,
                     a4)
                 + 8);
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v17);
  v13 = (std::_Ref_count_base *)a4[1];
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
  return v12;
}
