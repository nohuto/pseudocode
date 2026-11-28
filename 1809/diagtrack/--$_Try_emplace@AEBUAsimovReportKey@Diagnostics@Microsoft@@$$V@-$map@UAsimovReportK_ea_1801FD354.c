/*
 * XREFs of ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801FD354
 * Callers:
 *     ?AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@AEBU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@Z @ 0x1801FEBC0 (-AggregatePerProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEAUAggregatedAsimovData@123@.c)
 *     ?ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_K@Z @ 0x180202810 (-ReportIncomingSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVAsimovSyntheticEvent@23@_.c)
 *     ?ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z @ 0x180202AB0 (-ReportIncomingTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@_K@Z.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x180058348 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801F9F20 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAsimovReportKey@Diagnostics_ea_1801F9F20.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@1@AEAU?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@@Z @ 0x1801FB54C (--$_Insert_hint@AEAU-$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAn.c)
 */

__int64 __fastcall std::map<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>::_Try_emplace<Microsoft::Diagnostics::AsimovReportKey const &,>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rsi
  __int64 v7; // r12
  __int64 v8; // rdi
  unsigned int v9; // ebp
  const void *v10; // r8
  const void *v11; // rcx
  int v12; // eax
  unsigned int v13; // eax
  const void *v14; // r8
  const void *v15; // rcx
  int v16; // eax
  __int64 v17; // rax
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  v7 = *a1;
  v8 = *(_QWORD *)(*a1 + 8);
  if ( !*(_BYTE *)(v8 + 25) )
  {
    v9 = *(_DWORD *)(a3 + 32);
    do
    {
      if ( *(_DWORD *)(v8 + 64) < v9 )
        goto LABEL_11;
      if ( *(_DWORD *)(v8 + 64) != v9 )
        goto LABEL_10;
      v10 = (const void *)a3;
      if ( *(_QWORD *)(a3 + 24) >= 0x10uLL )
        v10 = *(const void **)a3;
      v11 = (const void *)(v8 + 32);
      if ( *(_QWORD *)(v8 + 56) >= 0x10uLL )
        v11 = *(const void **)(v8 + 32);
      LOBYTE(v12) = std::_Traits_compare<std::char_traits<char>>(v11, *(_QWORD *)(v8 + 48), v10, *(_QWORD *)(a3 + 16));
      if ( v12 < 0 )
      {
LABEL_11:
        v8 = *(_QWORD *)(v8 + 16);
      }
      else
      {
LABEL_10:
        v3 = v8;
        v8 = *(_QWORD *)v8;
      }
    }
    while ( !*(_BYTE *)(v8 + 25) );
  }
  if ( v3 == v7 )
    goto LABEL_22;
  v13 = *(_DWORD *)(v3 + 64);
  if ( *(_DWORD *)(a3 + 32) < v13 )
    goto LABEL_22;
  if ( *(_DWORD *)(a3 + 32) != v13 )
    goto LABEL_21;
  v14 = (const void *)(v3 + 32);
  if ( *(_QWORD *)(v3 + 56) >= 0x10uLL )
    v14 = *(const void **)(v3 + 32);
  v15 = (const void *)a3;
  if ( *(_QWORD *)(a3 + 24) >= 0x10uLL )
    v15 = *(const void **)a3;
  LOBYTE(v16) = std::_Traits_compare<std::char_traits<char>>(v15, *(_QWORD *)(a3 + 16), v14, *(_QWORD *)(v3 + 48));
  if ( v16 < 0 )
  {
LABEL_22:
    v19 = a3;
    v17 = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<Microsoft::Diagnostics::AsimovReportKey const &>,std::tuple<>>(
            (__int64)a1,
            a2,
            &v19);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>>,0>>::_Insert_hint<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>,void *> *>(
      a1,
      &v19,
      v3,
      (const void **)(v17 + 32),
      v17);
    *(_QWORD *)a2 = v19;
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
LABEL_21:
    *(_QWORD *)a2 = v3;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}
