/*
 * XREFs of std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___ @ 0x1801FCE44
 * Callers:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801F9F20 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBUAsimovReportKey@Diagnostics_ea_1801F9F20.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@2@_K1@Z @ 0x1802033FC (-_Change_array@-$vector@U-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@.c)
 */

void __fastcall std::vector_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long__std::allocator_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long_____::_Resize__lambda_2f1891d338e37bd9cb7ef1a7fc9c30bd___(
        __int64 *a1)
{
  __int64 v2; // rdi
  _QWORD *v3; // r9
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  size_t v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  unsigned __int64 v11; // rbx
  _QWORD *v12; // r9
  __int64 v13; // r8
  _QWORD *v14; // rdx
  unsigned __int64 v15; // rbx
  _QWORD *v16; // rsi
  __int64 i; // rbx

  v2 = a1[1];
  v3 = (_QWORD *)*a1;
  v4 = (v2 - *a1) / 40;
  v5 = (a1[2] - *a1) / 40;
  if ( v5 >= 7 )
  {
    if ( v4 >= 7 )
    {
      if ( v4 != 7 )
      {
        v16 = v3 + 35;
        for ( i = (__int64)(v3 + 35); i != v2; i += 40LL )
          std::string::_Tidy_deallocate(i);
        a1[1] = (__int64)v16;
      }
    }
    else
    {
      v15 = 7 - v4;
      if ( 7 != v4 )
      {
        do
        {
          *(_QWORD *)(v2 + 16) = 0LL;
          *(_QWORD *)(v2 + 24) = 15LL;
          *(_BYTE *)v2 = 0;
          *(_DWORD *)(v2 + 32) = 0;
          v2 += 40LL;
          --v15;
        }
        while ( v15 );
      }
      a1[1] = v2;
    }
  }
  else
  {
    v6 = v5 >> 1;
    if ( v5 <= 0x666666666666666LL - (v5 >> 1) )
    {
      v7 = v6 + v5;
      if ( v6 + v5 < 7 )
        v7 = 7LL;
    }
    else
    {
      v7 = 7LL;
    }
    v8 = 40 * v7;
    if ( v7 > 0x666666666666666LL )
      v8 = -1LL;
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
    v10 = &v9[5 * v4];
    v11 = 7 - v4;
    if ( 7 != v4 )
    {
      do
      {
        v10[2] = 0LL;
        v10[3] = 15LL;
        *(_BYTE *)v10 = 0;
        *((_DWORD *)v10 + 8) = 0;
        v10 += 5;
        --v11;
      }
      while ( v11 );
    }
    v12 = (_QWORD *)a1[1];
    v13 = *a1;
    if ( (_QWORD *)*a1 != v12 )
    {
      v14 = v9 + 3;
      v13 -= (__int64)v9;
      do
      {
        *(v14 - 1) = 0LL;
        *v14 = 0LL;
        *(_OWORD *)(v14 - 3) = *(_OWORD *)((char *)v14 + v13 - 24);
        *(_OWORD *)(v14 - 1) = *(_OWORD *)((char *)v14 + v13 - 8);
        *(_QWORD *)((char *)v14 + v13 - 8) = 0LL;
        *(_QWORD *)((char *)v14 + v13) = 15LL;
        *((_BYTE *)v14 + v13 - 24) = 0;
        *((_DWORD *)v14 + 2) = *(_DWORD *)((char *)v14 + v13 + 8);
        v14 += 5;
      }
      while ( (_QWORD *)((char *)v14 + v13 - 24) != v12 );
    }
    std::vector<std::pair<std::string,unsigned long>>::_Change_array(a1, v9, v13, v7, -2LL);
  }
}
