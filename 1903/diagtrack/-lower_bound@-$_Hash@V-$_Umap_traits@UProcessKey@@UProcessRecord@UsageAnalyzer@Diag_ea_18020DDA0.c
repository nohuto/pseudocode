/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x18020DDA0
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180209BC8 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
        _QWORD *a1,
        __int64 **a2)
{
  __int64 v2; // r9
  __int64 v4; // rax
  unsigned __int8 *v5; // rdx
  __int64 v7; // r11
  __int64 v8; // r8
  unsigned __int8 *v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 *v13; // rdx
  __int64 v14; // r9
  __int64 *i; // rax
  __int64 *v16; // rcx

  v2 = 0xCBF29CE484222325uLL;
  v4 = 0xCBF29CE484222325uLL;
  v5 = (unsigned __int8 *)&Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey;
  v7 = 4LL;
  do
  {
    v8 = *v5++;
    v4 = 0x100000001B3LL * (v8 ^ v4);
    --v7;
  }
  while ( v7 );
  v9 = (unsigned __int8 *)&unk_1802A9B08;
  v10 = 8LL;
  do
  {
    v11 = *v9++;
    v2 = 0x100000001B3LL * (v11 ^ v2);
    --v10;
  }
  while ( v10 );
  v12 = a1[3];
  v13 = (__int64 *)a1[1];
  v14 = 2 * (a1[6] & (v4 ^ v2));
  for ( i = *(__int64 **)(v12 + 8 * v14); ; i = (__int64 *)*i )
  {
    v16 = *(__int64 **)(v12 + 8 * v14) == v13 ? (__int64 *)a1[1] : **(__int64 ***)(v12 + 8 * v14 + 8);
    if ( i == v16 )
      break;
    if ( *((_DWORD *)i + 4) == -1 && i[3] == -1 )
    {
      *a2 = i;
      return a2;
    }
  }
  *a2 = v13;
  return a2;
}
