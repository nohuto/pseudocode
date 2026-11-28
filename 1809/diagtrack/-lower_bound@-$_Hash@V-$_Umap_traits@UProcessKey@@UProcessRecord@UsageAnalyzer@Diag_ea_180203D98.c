/*
 * XREFs of ?lower_bound@?$_Hash@V?$_Umap_traits@UProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@V?$_Uhash_compare@UProcessKey@@UProcessKeyHash@UsageAnalyzer@Diagnostics@Microsoft@@U?$equal_to@UProcessKey@@@std@@@std@@V?$allocator@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@7@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUProcessKey@@UProcessRecord@UsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBUProcessKey@@@Z @ 0x180203D98
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801FFD80 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x1800C3164 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 */

__int64 **__fastcall std::_Hash<std::_Umap_traits<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord,std::_Uhash_compare<ProcessKey,Microsoft::Diagnostics::UsageAnalyzer::ProcessKeyHash,std::equal_to<ProcessKey>>,std::allocator<std::pair<ProcessKey const,Microsoft::Diagnostics::UsageAnalyzer::ProcessRecord>>,0>>::lower_bound(
        _QWORD *a1,
        __int64 **a2)
{
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 v6; // r11
  __int64 *v7; // rdx
  __int64 v8; // r11
  __int64 *i; // rax
  __int64 *v10; // rcx

  std::_Hash_bytes(&qword_1803412E8, 8uLL);
  v4 = std::_Hash_bytes(&Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey, 4uLL);
  v5 = a1[3];
  v7 = (__int64 *)a1[1];
  v8 = 2 * (a1[6] & (v4 ^ v6));
  for ( i = *(__int64 **)(v5 + 8 * v8); ; i = (__int64 *)*i )
  {
    v10 = *(__int64 **)(v5 + 8 * v8) == v7 ? (__int64 *)a1[1] : **(__int64 ***)(v5 + 8 * v8 + 8);
    if ( i == v10 )
      break;
    if ( *((_DWORD *)i + 4) == *(_DWORD *)&Microsoft::Diagnostics::UsageAnalyzer::UtcProcessKey
      && *(_QWORD *)&qword_1803412E8 == i[3] )
    {
      *a2 = i;
      return a2;
    }
  }
  *a2 = v7;
  return a2;
}
