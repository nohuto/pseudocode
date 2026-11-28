/*
 * XREFs of ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801D57E8
 * Callers:
 *     ?FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180098F74 (-FinalizeAggregateEvents@TriggerAggregator@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x1800B20E0 (-PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticE.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z @ 0x18022B0AC (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXAEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180017CA0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x18011A9A0 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@_J@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1801D56B0 (--$_Insert_nohint@AEAU-$pair@$$CB_JV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std.c)
 *     ?SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D5990 (-SendNextMessageIfPossible@AgentTriggerBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage(
        Microsoft::Diagnostics::AgentTriggerBuffer *this,
        __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rdi
  _QWORD *v7; // rax
  __int64 v8; // r8
  _QWORD *v9; // r9
  _BYTE *StorageBufferType; // rax
  __int64 v11; // rbx
  struct _Mtx_internal_imp_t *v12; // rdx
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-28h] BYREF
  char v15; // [rsp+70h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v14, this);
  if ( *((_QWORD *)this + 11) >= 0x2710uLL )
  {
    StorageBufferType = Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType(*a2, &v15, v4);
    v11 = (__int64)*(&xmmword_180385A40 + 1);
    v12 = (Microsoft::Diagnostics::AsimovEventSerializer *)((char *)*(&xmmword_180385A40 + 1) + 56);
    if ( *StorageBufferType == 2 )
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v13, v12);
      ++*(_DWORD *)(v11 + 336);
    }
    else
    {
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v13, v12);
      ++*(_DWORD *)(v11 + 324);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
  }
  else
  {
    v5 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = v5 + 1;
    v6 = *((_QWORD *)this + 10);
    v13[0] = (char *)this + 80;
    v13[1] = 0LL;
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x38uLL);
    v7[4] = v5;
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v7 + 5,
      a2);
    *(_QWORD *)v8 = v6;
    *(_QWORD *)(v8 + 8) = v6;
    *(_QWORD *)(v8 + 16) = v6;
    *(_WORD *)(v8 + 24) = 0;
    std::_Tree<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>::_Insert_nohint<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> &,std::_Tree_node<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,void *> *>(
      (__int64 *)this + 10,
      (__int64)v13,
      v8,
      v9,
      v8);
  }
  Microsoft::Diagnostics::AgentTriggerBuffer::SendNextMessageIfPossible(this);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v14);
}
