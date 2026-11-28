/*
 * XREFs of ??$_Try_emplace@AEB_K$$V@?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEB_K@Z @ 0x180121644
 * Callers:
 *     ?ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1801237F4 (-ExpandTransitionToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEA_K@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEA_K@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18011D6DC (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEA_K@2@V-$tuple@$$V@2@@-$_Tree_comp_alloc.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@1@AEAU?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@@Z @ 0x18011E774 (--$_Insert_hint@AEAU-$pair@$$CB_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allocator@U.c)
 *     ??$_Lbound@_K@?$_Tree@V?$_Tmap_traits@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@1@AEB_K@Z @ 0x18011EE6C (--$_Lbound@_K@-$_Tree@V-$_Tmap_traits@_KV-$vector@UMatchedTrigger@Diagnostics@Microsoft@@V-$allo.c)
 */

__int64 __fastcall std::map<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>>::_Try_emplace<unsigned __int64 const &,>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 *v5; // rax
  _QWORD *v6; // rdx
  _QWORD *v7; // r9
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v11; // [rsp+40h] [rbp+8h] BYREF

  v5 = std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Lbound<unsigned __int64>(
         a1,
         a3);
  v8 = (__int64)v5;
  if ( v5 == (__int64 *)*a1 || *v6 < (unsigned __int64)v5[4] )
  {
    v11 = v7;
    v9 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<unsigned __int64 &&>,std::tuple<>>(
           a1,
           (__int64)v6,
           &v11);
    std::_Tree<std::_Tmap_traits<unsigned __int64,std::vector<Microsoft::Diagnostics::MatchedTrigger>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>>,0>>::_Insert_hint<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>> &,std::_Tree_node<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::MatchedTrigger>>,void *> *>(
      a1,
      (__int64 *)&v11,
      v8,
      v9 + 4,
      (__int64)v9);
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v5;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
