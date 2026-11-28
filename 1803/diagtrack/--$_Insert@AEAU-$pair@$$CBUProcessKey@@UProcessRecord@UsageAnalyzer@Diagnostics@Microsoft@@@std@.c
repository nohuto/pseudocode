/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18019EB10
 * Callers:
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUProcessKey@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUProcessKey@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801A23E4 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUProcessKey@@@2@V-$tuple@$$V@2@@-$_Hash@V-.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAXXZ @ 0x1801A77D4 (-_Reinsert@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microso.c)
 * Callees:
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18009DCEC (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x180140DFC (-_End@-$_Hash@V-$_Umap_traits@KUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@IEAAXXZ @ 0x1801A749C (-_Check_size@-$_Hash@V-$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Micro.c)
 *     ?erase@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801A8748 (-erase@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::_Insert<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r11
  __int64 v11; // r10
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 **v21; // rax
  __int64 *v22; // rcx
  _QWORD *v23; // [rsp+60h] [rbp+8h] BYREF
  __int64 v24; // [rsp+70h] [rbp+18h] BYREF
  __int64 *v25; // [rsp+78h] [rbp+20h]

  v25 = a4;
  v23 = a1;
  try
  {
    std::_Hash_bytes((const unsigned __int8 *)a3, 4uLL);
    v9 = std::_Hash_bytes((const unsigned __int8 *)(v8 + 8), 8uLL);
    v14 = *std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>,1>>::_End(
             (__int64)a1,
             &v24,
             a1[6] & (v10 ^ v9));
    v12 = 2 * v11;
    v13 = *(_QWORD *)(a1[3] + 8 * v12);
  }
  catch ( ... )
  {
    std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>::erase(
      v23 + 1,
      &v23,
      v25);
    throw;
  }
  while ( v14 != v13 )
  {
    v14 = *(_QWORD *)(v14 + 8);
    if ( *(_DWORD *)a3 == *(_DWORD *)(v14 + 16) && *(_QWORD *)(a3 + 8) == *(_QWORD *)(v14 + 24) )
    {
      std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>::erase(
        a1 + 1,
        &v24,
        a4);
      *(_QWORD *)a2 = v14;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v17 = *a4;
  if ( v14 != *a4 )
  {
    *(_QWORD *)a4[1] = v17;
    **(_QWORD **)(v17 + 8) = v14;
    **(_QWORD **)(v14 + 8) = a4;
    v18 = *(_QWORD *)(v14 + 8);
    *(_QWORD *)(v14 + 8) = *(_QWORD *)(v17 + 8);
    *(_QWORD *)(v17 + 8) = a4[1];
    a4[1] = v18;
  }
  v19 = a1[3];
  v20 = *(_QWORD *)(v19 + 8 * v12);
  if ( v20 == a1[1] )
  {
    *(_QWORD *)(v19 + 8 * v12) = a4;
    *(_QWORD *)(a1[3] + 8 * v12 + 8) = a4;
  }
  else if ( v20 == v14 )
  {
    *(_QWORD *)(v19 + 8 * v12) = a4;
  }
  else
  {
    v21 = *(__int64 ***)(v19 + 8 * v12 + 8);
    v22 = *v21;
    *(_QWORD *)(v19 + 8 * v12 + 8) = *v21;
    if ( v22 != a4 )
      *(_QWORD *)(a1[3] + 8 * v12 + 8) = *(_QWORD *)(*(_QWORD *)(a1[3] + 8 * v12 + 8) + 8LL);
  }
  try
  {
    std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::_Check_size(a1);
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase(
      v23,
      &v24,
      v25);
    throw;
  }
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
