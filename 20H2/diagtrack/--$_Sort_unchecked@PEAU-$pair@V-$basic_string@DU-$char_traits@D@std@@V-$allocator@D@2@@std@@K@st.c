/*
 * XREFs of ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0_JV_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x18024F92C
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0_JV_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x18024F92C (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@st.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18025189C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$_Partition_by_median_guess_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YA?AU?$pair@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAU12@@0@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x18024B9A8 (--$_Partition_by_median_guess_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??$_Insertion_sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@PEAU10@QEAU10@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x18024F344 (--$_Insertion_sort_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ??$_Make_heap_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x18024F42C (--$_Make_heap_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@.c)
 *     ??$_Pop_heap_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x18024F610 (--$_Pop_heap_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@.c)
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@0_JV_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x18024F92C (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@st.c)
 */

__int64 __fastcall std::_Sort_unchecked<std::pair<std::string,unsigned long> *,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        char a4)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-10h]

  v4 = a2;
  v7 = (__int64)((unsigned __int128)((__int64)(a2 - a1) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  v8 = a1;
  result = v7 >> 63;
  v10 = (v7 >> 63) + v7;
  if ( v10 <= 32 )
    goto LABEL_12;
  do
  {
    if ( a3 <= 0 )
      break;
    std::_Partition_by_median_guess_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
      &v12,
      v8,
      v4);
    LOBYTE(v11) = a4;
    a3 = (a3 >> 2) + (a3 >> 1);
    if ( (__int64)(v12 - v8) / 40 >= (__int64)(v4 - v13) / 40 )
    {
      std::_Sort_unchecked<std::pair<std::string,unsigned long> *,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
        v13,
        v4,
        a3,
        v11);
      v4 = v12;
    }
    else
    {
      std::_Sort_unchecked<std::pair<std::string,unsigned long> *,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
        v8,
        v12,
        a3,
        v11);
      v8 = v13;
    }
    result = (unsigned __int64)((unsigned __int128)((__int64)(v4 - v8) * (__int128)0x6666666666666667LL) >> 64) >> 63;
    v10 = (__int64)(v4 - v8) / 40;
  }
  while ( v10 > 32 );
  if ( v10 <= 32 )
  {
LABEL_12:
    if ( v10 >= 2 )
      return std::_Insertion_sort_unchecked<std::pair<std::string,unsigned long> *,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
               v8,
               v4);
  }
  else
  {
    std::_Make_heap_unchecked<std::pair<std::string,unsigned long> *,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
      v8,
      v4,
      a4);
    while ( 1 )
    {
      result = (unsigned __int64)((unsigned __int128)((__int64)(v4 - v8) * (__int128)0x6666666666666667LL) >> 64) >> 63;
      if ( (__int64)(v4 - v8) / 40 < 2 )
        break;
      std::_Pop_heap_unchecked<std::pair<std::string,unsigned long> *,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(v8, v4);
      v4 -= 40LL;
    }
  }
  return result;
}
