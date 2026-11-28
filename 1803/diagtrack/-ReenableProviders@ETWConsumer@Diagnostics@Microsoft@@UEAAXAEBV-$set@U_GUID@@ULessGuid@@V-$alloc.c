/*
 * XREFs of ?ReenableProviders@ETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18015B190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x1800E7740 (-GetForwarders@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@VIForwarder@.c)
 *     ?IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801588E8 (-IsSessionPrepared@ETWConsumer@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18015CEA4 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULes.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180178980 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::ReenableProviders(RTL_SRWLOCK *a1, _QWORD *a2)
{
  char *v4; // r14
  char *v5; // rbx
  const struct Microsoft::Diagnostics::ETWForwarder *v6; // rdi
  char *v7; // rdi
  std::_Ref_count_base *v8; // rcx
  void *v9; // [rsp+28h] [rbp-30h] BYREF
  char *v10; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+38h] [rbp-20h]
  char v12; // [rsp+60h] [rbp+8h] BYREF

  if ( Microsoft::Diagnostics::ETWConsumer::IsSessionPrepared((Microsoft::Diagnostics::ETWConsumer *)&a1[-1]) )
  {
    Microsoft::Diagnostics::ScenarioManager::GetForwarders((__int64)xmmword_1802D67F8, (__int64)&v9);
    AcquireSRWLockShared(a1 + 48);
    v4 = v10;
    v5 = (char *)v9;
    if ( v9 != v10 )
    {
      do
      {
        v6 = *(const struct Microsoft::Diagnostics::ETWForwarder **)v5;
        if ( !*(_BYTE *)(*(_QWORD *)v5 + 8LL)
          && !*((_BYTE *)v6 + 82)
          && *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::find(
                          a2,
                          &v12,
                          (char *)v6 + 48) != *a2 )
        {
          Microsoft::Diagnostics::EtwSession::StartConsumingForwarder((Microsoft::Diagnostics::EtwSession *)&a1[49], v6);
        }
        v5 += 16;
      }
      while ( v5 != v4 );
      v5 = (char *)v9;
    }
    if ( a1 != (RTL_SRWLOCK *)-384LL )
    {
      ReleaseSRWLockShared(a1 + 48);
      v5 = (char *)v9;
    }
    if ( v5 )
    {
      v7 = v10;
      if ( v5 != v10 )
      {
        do
        {
          v8 = (std::_Ref_count_base *)*((_QWORD *)v5 + 1);
          if ( v8 )
            std::_Ref_count_base::_Decref(v8);
          v5 += 16;
        }
        while ( v5 != v7 );
        v5 = (char *)v9;
      }
      std::_Deallocate(v5, (v11 - (__int64)v5) >> 4, 0x10uLL);
    }
  }
}
