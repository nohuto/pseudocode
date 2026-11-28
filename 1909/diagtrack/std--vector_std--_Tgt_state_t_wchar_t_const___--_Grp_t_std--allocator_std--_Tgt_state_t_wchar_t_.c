/*
 * XREFs of std::vector_std::_Tgt_state_t_wchar_t_const___::_Grp_t_std::allocator_std::_Tgt_state_t_wchar_t_const___::_Grp_t___::_Resize__lambda_df2f67478797c37e6f5807a5309ec4af___ @ 0x18017B9FC
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@PEB_W@std@@@std@@@?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA_NPEAV?$match_results@PEB_WV?$allocator@V?$sub_match@PEB_W@std@@@std@@@1@_N@Z @ 0x18017AFE8 (--$_Match@V-$allocator@V-$sub_match@PEB_W@std@@@std@@@-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180050020 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQEAVJsonConstIterator@@_K1@Z @ 0x180050110 (-_Change_array@-$vector@VJsonConstIterator@@V-$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQE.c)
 *     ?_Umove_if_noexcept1@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAPEBVETWForwarder@Diagnostics@Microsoft@@00U?$integral_constant@_N$00@2@@Z @ 0x180050954 (-_Umove_if_noexcept1@-$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwar.c)
 */

void __fastcall std::vector_std::_Tgt_state_t_wchar_t_const___::_Grp_t_std::allocator_std::_Tgt_state_t_wchar_t_const___::_Grp_t___::_Resize__lambda_df2f67478797c37e6f5807a5309ec4af___(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r15
  size_t v7; // rcx
  unsigned __int64 v8; // r9
  _QWORD *v9; // r14
  unsigned __int64 v10; // rbx

  v4 = *(_QWORD *)(a1 + 8);
  v5 = (v4 - *(_QWORD *)a1) >> 4;
  if ( a2 <= (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4 )
  {
    if ( a2 <= v5 )
    {
      if ( a2 != v5 )
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 16 * a2;
    }
    else
    {
      v10 = a2 - v5;
      if ( a2 != v5 )
      {
        memset_0(*(void **)(a1 + 8), 0, 16 * v10);
        v4 += 16 * v10;
      }
      *(_QWORD *)(a1 + 8) = v4;
    }
  }
  else
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth((_QWORD *)a1, a2);
    v7 = 16 * v6;
    if ( v6 > v8 )
      v7 = -1LL;
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
    try
    {
      if ( a2 != v5 )
        memset_0(&v9[2 * v5], 0, 16 * (a2 - v5));
      std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Umove_if_noexcept1(
        a1,
        *(const void **)a1,
        *(_QWORD *)(a1 + 8),
        v9,
        0);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v9, 16 * v6);
      throw;
    }
    std::vector<JsonConstIterator>::_Change_array(a1, (__int64)v9, a2, v6);
  }
}
