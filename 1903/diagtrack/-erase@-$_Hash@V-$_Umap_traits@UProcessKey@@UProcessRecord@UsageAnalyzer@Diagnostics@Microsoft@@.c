/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18020D7D0
 * Callers:
 *     _std::_Hash_std::_Umap_traits_ProcessKey_Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord_std::_Uhash_compare_ProcessKey_Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash_std::equal_to_ProcessKey____std::allocator_std::pair_ProcessKey_const__Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord____0___::_Insert_std::pair_ProcessKey_const__Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord__&_std::_List_unchecked_iterator_std::_List_val_std::_List_simple_types_std::pair_ProcessKey_const__Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord__________::_1_::catch$55 @ 0x180204479 (_std--_Hash_std--_Umap_traits_ProcessKey_Microsoft--Diagnostics--UsageAnalyzer--Pro_ea_180204479.c)
 *     ?InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802090B8 (-InlineUpdate@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?erase@?$list@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18020DC10 (-erase@-$list@U-$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::erase(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // r10
  __int64 v6; // rax
  unsigned __int8 *v7; // rdi
  __int64 v8; // rcx
  unsigned __int8 *v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 v13; // rax

  v4 = 0xCBF29CE484222325uLL;
  v6 = 0xCBF29CE484222325uLL;
  v7 = (unsigned __int8 *)(a3 + 2);
  if ( a3 + 2 <= (_QWORD *)((char *)a3 + 20) )
  {
    do
    {
      v8 = *v7++;
      v6 = 0x100000001B3LL * (v8 ^ v6);
    }
    while ( v7 - (unsigned __int8 *)(a3 + 2) != ((_QWORD *)((char *)a3 + 20) >= a3 + 2 ? 4 : 0) );
  }
  v9 = (unsigned __int8 *)(a3 + 3);
  if ( a3 + 3 < a3 + 4 )
  {
    do
    {
      v10 = *v9++;
      v4 = 0x100000001B3LL * (v10 ^ v4);
    }
    while ( v9 - (unsigned __int8 *)(a3 + 3) != (a3 + 4 >= a3 + 3 ? 8 : 0) );
  }
  v11 = a1[3];
  v12 = 2 * (a1[6] & (v6 ^ v4));
  if ( *(_QWORD **)(v11 + 8 * v12 + 8) == a3 )
  {
    if ( *(_QWORD **)(v11 + 8 * v12) == a3 )
    {
      *(_QWORD *)(v11 + 8 * v12) = a1[1];
      v11 = a1[3];
      v13 = a1[1];
    }
    else
    {
      v13 = a3[1];
    }
    *(_QWORD *)(v11 + 8 * v12 + 8) = v13;
  }
  else if ( *(_QWORD **)(v11 + 8 * v12) == a3 )
  {
    *(_QWORD *)(v11 + 8 * v12) = *a3;
  }
  std::list<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>::erase(a1 + 1, a2, a3);
  return a2;
}
