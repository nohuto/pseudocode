/*
 * XREFs of std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___ @ 0x1801A1940
 * Callers:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18019DF94 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAsimovReportKey@Diagnostics_ea_18019DF94.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@PEAU10@00AEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801A21A0 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@st_ea_1801A21A0.c)
 *     ??$_Uninitialized_value_construct_n1@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@_KV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1801A2374 (--$_Uninitialized_value_construct_n1@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x1801A72A0 (-_Calculate_growth@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@_K1@Z @ 0x1801A7344 (-_Change_array@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@.c)
 */

void __fastcall std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___(
        _QWORD *a1)
{
  __int64 v2; // r14
  __int64 v3; // r9
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r15
  char *v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 i; // rbx
  __int64 v11; // [rsp+80h] [rbp+18h]

  v2 = a1[1];
  v3 = *a1;
  v4 = (v2 - *a1) / 40;
  if ( (unsigned __int64)((a1[2] - *a1) / 40LL) >= 7 )
  {
    if ( v4 >= 7 )
    {
      if ( v4 != 7 )
      {
        v9 = v3 + 280;
        for ( i = v3 + 280; i != v2; i += 40LL )
          std::string::_Tidy_deallocate(i);
        a1[1] = v9;
      }
    }
    else
    {
      a1[1] = std::_Uninitialized_value_construct_n1<std::pair<std::string,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::string,unsigned long>>>(
                v2,
                7 - v4);
    }
  }
  else
  {
    v5 = std::vector<std::pair<std::string,unsigned long>>::_Calculate_growth(a1);
    v6 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v5, 0x28uLL);
    try
    {
      v11 = std::_Uninitialized_value_construct_n1<std::pair<std::string,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::string,unsigned long>>>(
              &v6[40 * v4],
              7 - v4);
      std::_Uninitialized_move_al_unchecked<std::pair<std::string,unsigned long> *,std::pair<std::string,unsigned long> *,std::allocator<std::pair<std::string,unsigned long>>>(
        *a1,
        a1[1],
        v6);
    }
    catch ( ... )
    {
      std::vector<std::pair<std::string,unsigned long>>::_Destroy(v7, &v6[40 * v4], v11);
      std::_Deallocate(v6, v5, 0x28uLL);
      throw;
    }
    std::vector<std::pair<std::string,unsigned long>>::_Change_array(a1, v6, v8, v5);
  }
}
