/*
 * XREFs of ??$_Try_emplace@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$V@?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180206F28
 * Callers:
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x180208A20 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x18005D714 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1802039A8 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$basic_string@DU-$char_tra_ea_1802039A8.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UPerProviderInfo@UsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@1@@Z @ 0x180205624 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UPe.c)
 */

__int64 __fastcall std::map<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>::_Try_emplace<std::string const &,>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v3; // rsi
  _QWORD *v7; // rbp
  __int64 *v8; // rdi
  const void *v9; // r8
  const void *v10; // rcx
  int v11; // eax
  const void *v12; // r8
  const void *v13; // rcx
  int v14; // eax
  size_t *v15; // rax
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_QWORD *)*a1;
  v7 = (_QWORD *)*a1;
  v8 = *(__int64 **)(*a1 + 8);
  while ( !*((_BYTE *)v8 + 25) )
  {
    v9 = (const void *)a3;
    if ( *(_QWORD *)(a3 + 24) >= 0x10uLL )
      v9 = *(const void **)a3;
    v10 = v8 + 4;
    if ( (unsigned __int64)v8[7] >= 0x10 )
      v10 = (const void *)v8[4];
    LOBYTE(v11) = std::_Traits_compare<std::char_traits<char>>(v10, v8[6], v9, *(_QWORD *)(a3 + 16));
    if ( v11 >= 0 )
    {
      v3 = v8;
      v8 = (__int64 *)*v8;
    }
    else
    {
      v8 = (__int64 *)v8[2];
    }
  }
  if ( v3 == v7 )
    goto LABEL_17;
  v12 = v3 + 4;
  if ( v3[7] >= 0x10uLL )
    v12 = (const void *)v3[4];
  v13 = (const void *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 0x10uLL )
    v13 = *(const void **)a3;
  LOBYTE(v14) = std::_Traits_compare<std::char_traits<char>>(v13, *(_QWORD *)(a3 + 16), v12, v3[6]);
  if ( v14 < 0 )
  {
LABEL_17:
    v17 = a3;
    v15 = std::_Tree_comp_alloc<std::_Tmap_traits<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo,std::less<void>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<std::string const &>,std::tuple<>>(
            a1,
            a2,
            &v17);
    std::_Tree<std::_Tmap_traits<std::string,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo,std::less<void>,std::allocator<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>>,0>>::_Insert_hint<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo> &,std::_Tree_node<std::pair<std::string const,Microsoft::Diagnostics::UsageAnalyzer::PerProviderInfo>,void *> *>(
      a1,
      &v17,
      v3,
      v15 + 4,
      v15);
    *(_QWORD *)a2 = v17;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_QWORD *)a2 = v3;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
