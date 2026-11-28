/*
 * XREFs of ??$_Lbound@U_GUID@@@?$_Tree@V?$_Tset_traits@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U_GUID@@PEAX@1@AEBU_GUID@@@Z @ 0x180153220
 * Callers:
 *     ?RemoveScenarioId@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z @ 0x180105E70 (-RemoveScenarioId@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAA_NAEBU_GUID@@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18015CEA4 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULes.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 */

__int64 *__fastcall std::_Tree<std::_Tset_traits<_GUID,LessGuid,std::allocator<_GUID>,0>>::_Lbound<_GUID>(
        __int64 *a1,
        const void *a2)
{
  __int64 *v2; // rbx
  __int64 *v4; // rdi
  __int64 *v5; // rbp
  char v6; // al

  v2 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v4 + 25) )
  {
    v5 = v4;
    if ( memcmp_0((char *)v4 + 28, a2, 0x10uLL) >= 0 )
    {
      v4 = (__int64 *)*v4;
      v6 = 0;
    }
    else
    {
      v4 = (__int64 *)v4[2];
      v6 = 1;
    }
    if ( !v6 )
      v2 = v5;
  }
  return v2;
}
