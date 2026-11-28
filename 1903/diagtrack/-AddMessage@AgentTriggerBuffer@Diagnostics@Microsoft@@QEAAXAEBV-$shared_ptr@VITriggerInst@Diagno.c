/*
 * XREFs of ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E4E58
 * Callers:
 *     ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x180043018 (-PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticE.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x1801BED10 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801D10F4 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180042C84 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ??$_Buynode@_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEA_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@1@@Z @ 0x1800B6E88 (--$_Buynode@_KAEAV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_alloc@.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@_J@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800E4CF0 (--$_Insert_nohint@AEAU-$pair@$$CB_JV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E50C8 (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IncreaseContainerBufferFullDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18020068C (-IncreaseContainerBufferFullDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IncreaseContainerBufferFullSevilleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802006E0 (-IncreaseContainerBufferFullSevilleDroppedCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
        Microsoft::Diagnostics::AgentTriggerBuffer *this,
        __int64 *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  int v6; // eax
  _Mtx_t v7; // [rsp+38h] [rbp-30h] BYREF
  char v8; // [rsp+40h] [rbp-28h]
  _BYTE v9[24]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+70h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v7, this);
  if ( *((_QWORD *)this + 11) >= 0x2710uLL )
  {
    if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(*a2, &v10) == 2 )
      Microsoft::Diagnostics::HeartBeat::IncreaseContainerBufferFullSevilleDroppedCounter(xmmword_1803812C0);
    else
      Microsoft::Diagnostics::HeartBeat::IncreaseContainerBufferFullDroppedCounter(xmmword_1803812C0);
  }
  else
  {
    v10 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = v10 + 1;
    v4 = (_QWORD *)std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Buynode<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport> &>(
                     (__int64)this + 80,
                     &v10,
                     a2);
    std::_Tree<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>::_Insert_nohint<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> &,std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *> *>(
      (__int64 *)this + 10,
      (__int64)v9,
      v5,
      v4 + 4,
      v4);
  }
  Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(this);
  if ( v8 )
  {
    v6 = _Mtx_unlock(v7);
    if ( v6 )
      std::_Throw_C_error(v6);
  }
}
