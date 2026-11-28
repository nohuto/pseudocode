/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x18020DC8C
 * Callers:
 *     ?AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcessKey@@@Z @ 0x18020873C (-AcquireProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@AEAAPEAUProcessRecord@123@AEBUProcess.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180208CDC (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802090B8 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@_K@Z @ 0x1800A91F8 (-_End@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  __int64 v4; // r11
  unsigned __int8 *v5; // rsi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int8 *v10; // r14
  unsigned __int8 *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r11
  _QWORD *v14; // rax
  __int64 v15; // r10
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0xCBF29CE484222325uLL;
  v5 = a3;
  v7 = 0xCBF29CE484222325uLL;
  v8 = a3 + 4 >= a3 ? 4 : 0;
  if ( a3 < a3 + 4 )
  {
    do
    {
      v9 = *a3++;
      v7 = 0x100000001B3LL * (v9 ^ v7);
    }
    while ( a3 - v5 != v8 );
  }
  v10 = v5 + 8;
  v11 = v5 + 8;
  if ( v5 + 8 <= v5 + 16 )
  {
    do
    {
      v12 = *v11++;
      v4 = 0x100000001B3LL * (v12 ^ v4);
    }
    while ( v11 - v10 != (v5 + 16 >= v5 + 8 ? 8 : 0) );
  }
  v13 = *(_QWORD *)(a1 + 48) & (v7 ^ v4);
  do
  {
    v14 = std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_End(
            a1,
            &v17,
            v13);
    if ( v15 == *v14 )
    {
      *a2 = *(_QWORD *)(a1 + 8);
      return a2;
    }
  }
  while ( *(_DWORD *)(v15 + 16) != *(_DWORD *)v5 || *(_QWORD *)(v15 + 24) != *(_QWORD *)v10 );
  if ( *(_DWORD *)v5 != *(_DWORD *)(v15 + 16) || *(_QWORD *)v10 != *(_QWORD *)(v15 + 24) )
    v15 = *(_QWORD *)(a1 + 8);
  *a2 = v15;
  return a2;
}
