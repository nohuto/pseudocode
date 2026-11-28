/*
 * XREFs of ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BA278
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801EA24C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x180032308 (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180040120 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180055D50 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005DDD8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$?0_J@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_J@Z @ 0x1800794D0 (--$-0_J@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18014A1B4 (-SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801D7720 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1801E9E88 (-SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(
        Microsoft::Diagnostics::AgentManager *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  _QWORD *v5; // rbx
  _QWORD *v6; // rdx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // edi
  _BYTE v11[16]; // [rsp+20h] [rbp-60h] BYREF
  __int128 v12; // [rsp+30h] [rbp-50h] BYREF
  __int128 v13; // [rsp+40h] [rbp-40h] BYREF
  void *lpMem; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v15; // [rsp+58h] [rbp-28h]
  int v16; // [rsp+5Ch] [rbp-24h]
  char v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF
  std::_Ref_count_base *v20; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]
  _QWORD *i; // [rsp+98h] [rbp+18h] BYREF

  lpMem = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = 1;
  v2 = Microsoft::Diagnostics::SettingsManager::SerializeSettings(qword_180382968, (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 274LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_18;
  }
  v2 = Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(
         xmmword_180382980,
         (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 275LL;
    goto LABEL_5;
  }
  v2 = Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(xmmword_180382980, (char **)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 276LL;
    goto LABEL_5;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v11,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v5 = (_QWORD *)*((_QWORD *)this + 15);
  v6 = (_QWORD *)*v5;
  for ( i = (_QWORD *)*v5; ; v6 = i )
  {
    if ( v6 == v5 )
    {
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
      v3 = 0;
      goto LABEL_18;
    }
    v18 = v6[4];
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      &v19,
      v6 + 5);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      (__int64 *)&v12,
      (__int64)lpMem,
      4LL * v15);
    v13 = v12;
    LOBYTE(v7) = 3;
    v8 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v19, v7, &v13);
    v9 = v8;
    if ( v8 < 0 )
      break;
    if ( v20 )
      std::_Ref_count_base::_Decref(v20);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    282LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v8);
  if ( v20 )
    std::_Ref_count_base::_Decref(v20);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
  v3 = v9;
LABEL_18:
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v3;
}
