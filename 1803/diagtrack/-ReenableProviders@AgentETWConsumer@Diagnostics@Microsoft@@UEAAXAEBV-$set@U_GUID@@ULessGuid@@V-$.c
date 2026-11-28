/*
 * XREFs of ?ReenableProviders@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180165B10
 * Callers:
 *     <none>
 * Callees:
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18015CEA4 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULes.c)
 *     ?StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z @ 0x180178980 (-StartConsumingForwarder@EtwSession@Diagnostics@Microsoft@@QEBAXAEBVETWForwarder@23@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AgentETWConsumer::ReenableProviders(__int64 a1, __int64 *a2)
{
  _QWORD *v4; // rbx
  _QWORD *result; // rax
  _BYTE *v6; // rdi
  _QWORD *v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v4 = *(_QWORD **)(a1 + 1176);
  result = (_QWORD *)*v4;
  v7 = (_QWORD *)*v4;
  while ( result != v4 )
  {
    v6 = (_BYTE *)result[8];
    if ( !v6[8]
      && !v6[81]
      && *std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::find(
            a2,
            &v8,
            v6 + 48) != *a2 )
    {
      Microsoft::Diagnostics::EtwSession::StartConsumingForwarder(
        (Microsoft::Diagnostics::EtwSession *)(a1 + 288),
        (const struct Microsoft::Diagnostics::ETWForwarder *)v6);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v7);
    result = v7;
  }
  return result;
}
