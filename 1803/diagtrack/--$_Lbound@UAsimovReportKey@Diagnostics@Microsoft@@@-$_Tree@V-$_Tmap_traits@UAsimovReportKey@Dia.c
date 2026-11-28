/*
 * XREFs of ??$_Lbound@UAsimovReportKey@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@PEAX@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801A1210
 * Callers:
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@KU?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801A1C88 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@std@@@std@@@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x1801A1D64 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportK_ea_1801A1D64.c)
 * Callees:
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::AsimovReportKey,unsigned long,std::less<Microsoft::Diagnostics::AsimovReportKey>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovReportKey const,unsigned long>>,0>>::_Lbound<Microsoft::Diagnostics::AsimovReportKey>(
        __int64 *a1,
        const void **a2)
{
  __int64 *v2; // rbx
  __int64 *v4; // rdi
  unsigned int v5; // r15d
  __int64 *v6; // r12
  const void *v7; // rdx
  const void *v8; // rcx
  size_t v9; // r14
  size_t v10; // r8
  int v11; // eax
  char v12; // al

  v2 = (__int64 *)*a1;
  v4 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v4 + 25) )
  {
    v5 = *((_DWORD *)a2 + 8);
    do
    {
      v6 = v4;
      if ( *((_DWORD *)v4 + 16) < v5 )
        goto LABEL_17;
      if ( *((_DWORD *)v4 + 16) != v5 )
        goto LABEL_16;
      v7 = a2;
      if ( (unsigned __int64)a2[3] >= 0x10 )
        v7 = *a2;
      v8 = v4 + 4;
      if ( (unsigned __int64)v4[7] >= 0x10 )
        v8 = (const void *)v4[4];
      v9 = v4[6];
      v10 = (size_t)a2[2];
      if ( v10 >= v9 )
        v10 = v4[6];
      v11 = memcmp_0(v8, v7, v10);
      if ( !v11 )
      {
        if ( v9 >= (unsigned __int64)a2[2] )
          v11 = v9 > (unsigned __int64)a2[2];
        else
          v11 = -1;
      }
      if ( v11 < 0 )
      {
LABEL_17:
        v4 = (__int64 *)v4[2];
        v12 = 1;
      }
      else
      {
LABEL_16:
        v4 = (__int64 *)*v4;
        v12 = 0;
      }
      if ( !v12 )
        v2 = v6;
    }
    while ( !*((_BYTE *)v4 + 25) );
  }
  return v2;
}
