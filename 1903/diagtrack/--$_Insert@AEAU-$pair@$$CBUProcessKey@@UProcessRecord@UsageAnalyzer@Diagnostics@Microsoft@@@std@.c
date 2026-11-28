/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18020429C
 * Callers:
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUProcessKey@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUProcessKey@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180207144 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUProcessKey@@@2@V-$tuple@$$V@2@@-$_Hash@V-.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAXXZ @ 0x18020D5F0 (-_Reinsert@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microso.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@U_GUID@@_KV?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@3@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@_K@std@@@std@@@std@@@2@_K@Z @ 0x1800A91F8 (-_End@-$_Hash@V-$_Umap_traits@U_GUID@@_KV-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAXXZ @ 0x18020D360 (-_Check_size@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?erase@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18020DC10 (-erase@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::_Insert<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>>>>(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 *a4)
{
  unsigned __int8 *v5; // r14
  __int64 v7; // r10
  __int64 v8; // rax
  unsigned __int8 *v9; // rdx
  unsigned __int8 *v10; // rdi
  __int64 v11; // rdi
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 result; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r10
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 **v22; // rax
  __int64 *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rax
  __int64 v27; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v28; // [rsp+68h] [rbp+20h]

  v28 = a4;
  v5 = a3;
  v7 = 0xCBF29CE484222325uLL;
  v8 = 0xCBF29CE484222325uLL;
  v9 = a3 + 4 >= a3 ? (unsigned __int8 *)4 : 0LL;
  if ( a3 < a3 + 4 )
  {
    do
      v8 = 0x100000001B3LL * (*a3++ ^ (unsigned __int64)v8);
    while ( (unsigned __int8 *)(a3 - v5) != v9 );
  }
  v10 = v5 + 8;
  if ( v5 + 8 <= v5 + 16 )
  {
    do
      v7 = 0x100000001B3LL * (*v10++ ^ (unsigned __int64)v7);
    while ( v10 - (v5 + 8) != (v5 + 16 >= v5 + 8 ? 8 : 0) );
  }
  v11 = *std::_Hash<std::_Umap_traits<_GUID,unsigned __int64,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned __int64>>,0>>::_End(
           a1,
           &v27,
           *(_QWORD *)(a1 + 48) & (v8 ^ v7));
  v14 = v11;
  while ( 1 )
  {
    v15 = *(_QWORD *)(v13 + 24);
    if ( v14 == *(_QWORD *)(v15 + 16 * v12) )
      break;
    v11 = *(_QWORD *)(v11 + 8);
    v14 = v11;
    if ( *(_DWORD *)v5 == *(_DWORD *)(v11 + 16) && *((_QWORD *)v5 + 1) == *(_QWORD *)(v11 + 24) )
    {
      std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>::erase(
        v13 + 8,
        &v27,
        a4);
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v17 = *a4;
  if ( v14 != *a4 )
  {
    *(_QWORD *)a4[1] = v17;
    **(_QWORD **)(v17 + 8) = v11;
    **(_QWORD **)(v11 + 8) = a4;
    v18 = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(v17 + 8);
    *(_QWORD *)(v17 + 8) = a4[1];
    a4[1] = v18;
    v15 = *(_QWORD *)(v13 + 24);
  }
  v19 = 2 * v12;
  v20 = *(_QWORD *)(v15 + 8 * v19);
  if ( v20 == *(_QWORD *)(v13 + 8) )
  {
    *(_QWORD *)(v15 + 8 * v19) = a4;
    v21 = *(_QWORD *)(v13 + 24);
    *(_QWORD *)(v21 + 8 * v19 + 8) = a4;
  }
  else if ( v20 == v14 )
  {
    *(_QWORD *)(v15 + 8 * v19) = a4;
  }
  else
  {
    v22 = *(__int64 ***)(v15 + 8 * v19 + 8);
    v23 = *v22;
    *(_QWORD *)(v15 + 8 * v19 + 8) = *v22;
    if ( v23 != a4 )
    {
      v24 = *(_QWORD *)(v13 + 24);
      v25 = *(_QWORD *)(v24 + 8 * v19 + 8);
      *(_QWORD *)(v24 + 8 * v19 + 8) = *(_QWORD *)(v25 + 8);
    }
  }
  try
  {
    std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::_Check_size(v13);
    *(_QWORD *)a2 = a4;
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase(
      a1,
      &v27,
      v28);
    throw;
  }
  return result;
}
