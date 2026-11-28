/*
 * XREFs of ?MergeCachedResults@details@tip@@YAXAEAV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@AEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@4@@Z @ 0x1800ABF18
 * Callers:
 *     ??$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAXAEBV?$map@UAggregateReportId@details@tip@@UAggregateReportData@23@U?$less@UAggregateReportId@details@tip@@@std@@U?$allocator@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@details_abi@3@@std@@@Z @ 0x1800A60D4 (--$SaveLatestAggregateResults@UTipRegistryAggregateResultsStorage@details@tip@@@details@tip@@YAX.c)
 * Callees:
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@QEAAPEAUAggregateReport@details@tip@@QEAU234@AEBU234@@Z @ 0x1800A642C (--$_Emplace_reallocate@AEBUAggregateReport@details@tip@@@-$vector@UAggregateReport@details@tip@@.c)
 *     ??$_Sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAXPEAUAggregateReport@details@tip@@0_JU?$less@X@0@@Z @ 0x1800A9174 (--$_Sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAXPEAUAggregateReport@.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUAggregateReportId@details@tip@@UAggregateReportData@23@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800AAE78 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBUAggregateRep.c)
 *     ??Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z @ 0x1800AAF18 (--Mdetails@tip@@YA_NAEBUAggregateReportId@01@0@Z.c)
 */

__int128 *__fastcall tip::details::MergeCachedResults(__int64 *a1, __int64 ***a2)
{
  __int64 **v2; // rbx
  __int64 *v4; // r8
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // r9
  __int128 v8; // xmm0
  __int64 v9; // rbp
  __int64 v10; // r10
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int128 *result; // rax
  char v17; // [rsp+20h] [rbp-48h]
  __int64 *v18; // [rsp+28h] [rbp-40h] BYREF
  __int128 v19; // [rsp+30h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-28h]

  v2 = *a2;
  v4 = **a2;
  v5 = (unsigned __int128)((a1[1] - *a1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v18 = v4;
  v6 = ((unsigned __int64)v5 >> 63) + (v5 >> 2);
  while ( v4 != (__int64 *)v2 )
  {
    v7 = *a1;
    v8 = *(_OWORD *)((char *)v4 + 28);
    v20 = *(__int64 *)((char *)v4 + 44);
    v19 = v8;
    v9 = 24 * v6 + v7;
    v10 = 24 * v6 / 24;
    if ( v10 > 0 )
    {
      do
      {
        if ( tip::details::operator<(v7 + 24 * (v10 >> 1), (__int64)&v19) )
        {
          v7 = v11 + 24;
          v10 = -1 - v13 + v12;
        }
        else
        {
          v10 = v13;
        }
      }
      while ( v10 > 0 );
      v8 = v19;
    }
    if ( v7 != v9
      && *(_DWORD *)v7 == *((_DWORD *)v4 + 7)
      && *(_BYTE *)(v7 + 4) == *((_BYTE *)v4 + 32)
      && *(_WORD *)(v7 + 6) == *((_WORD *)v4 + 17)
      && *(_DWORD *)(v7 + 8) == *((_DWORD *)v4 + 9)
      && *(_DWORD *)(v7 + 12) == *((_DWORD *)v4 + 10) )
    {
      *(_DWORD *)(v7 + 16) += *((_DWORD *)v4 + 11);
      *(_DWORD *)(v7 + 20) += *((_DWORD *)v4 + 12);
    }
    else
    {
      v14 = a1[1];
      if ( a1[2] == v14 )
      {
        std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Emplace_reallocate<tip::details::AggregateReport const &>(
          a1,
          v14,
          (__int64)&v19);
      }
      else
      {
        *(_OWORD *)v14 = v8;
        *(_QWORD *)(v14 + 16) = v20;
        a1[1] += 24LL;
      }
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<tip::details::AggregateReportId const,tip::details::AggregateReportData>>>,std::_Iterator_base0>::operator++(&v18);
    v4 = v18;
  }
  v15 = a1[1] - *a1;
  result = (__int128 *)((unsigned __int64)((unsigned __int128)(v15 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 63);
  if ( v6 != v15 / 24 )
    return std::_Sort_unchecked<tip::details::AggregateReport *,std::less<void>>(*a1, (__int128 *)a1[1], v15 / 24, v17);
  return result;
}
