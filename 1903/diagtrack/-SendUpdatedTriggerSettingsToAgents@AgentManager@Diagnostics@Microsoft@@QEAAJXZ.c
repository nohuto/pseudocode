/*
 * XREFs of ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800C778C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18011B048 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x18004D75C (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800A6E6C (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ??$?0$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@?$pair@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800C21E4 (--$-0$$CB_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@$0A@@-$pair@_KV-$shared_pt.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E6F24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180117500 (-SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180117C64 (-SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(
        Microsoft::Diagnostics::AgentManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  _Mtx_t v11; // [rsp+30h] [rbp-11h] BYREF
  char v12; // [rsp+38h] [rbp-9h]
  __int128 v13; // [rsp+48h] [rbp+7h] BYREF
  __int128 v14; // [rsp+58h] [rbp+17h] BYREF
  void *lpMem; // [rsp+68h] [rbp+27h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+2Fh]
  int v17; // [rsp+74h] [rbp+33h]
  char v18; // [rsp+78h] [rbp+37h]
  std::_Ref_count_base *v19[2]; // [rsp+80h] [rbp+3Fh] BYREF
  std::_Ref_count_base *v20; // [rsp+90h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  __int64 i; // [rsp+B0h] [rbp+6Fh] BYREF

  lpMem = 0LL;
  v16 = 0;
  v17 = 0;
  v18 = 1;
  v2 = Microsoft::Diagnostics::SettingsManager::SerializeSettings(xmmword_180381230, (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 261LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_20;
  }
  v2 = Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(qword_180381248, (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 262LL;
    goto LABEL_7;
  }
  v2 = Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(
         qword_180381248,
         (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 263LL;
    goto LABEL_7;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v11,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v5 = (__int64 *)*((_QWORD *)this + 15);
  v6 = *v5;
  for ( i = *v5; ; v6 = i )
  {
    if ( (__int64 *)v6 == v5 )
    {
      v3 = 0;
      goto LABEL_17;
    }
    std::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>(
      v19,
      (_QWORD *)(v6 + 32));
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v13,
      (__int64)lpMem,
      4LL * v16);
    v14 = v13;
    LOBYTE(v7) = 3;
    v8 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v19[1], v7, &v14);
    v3 = v8;
    if ( v8 < 0 )
      break;
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10D,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v8);
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
LABEL_17:
  if ( v12 )
  {
    v9 = _Mtx_unlock(v11);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
LABEL_20:
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v3;
}
