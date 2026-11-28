/*
 * XREFs of std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98___ @ 0x18017BAD8
 * Callers:
 *     ??0?$_Matcher@PEB_W_WV?$regex_traits@_W@std@@PEB_W@std@@QEAA@PEB_W0AEBV?$regex_traits@_W@1@PEAV_Root_node@1@IW4syntax_option_type@regex_constants@1@W4match_flag_type@51@@Z @ 0x18017CBF4 (--0-$_Matcher@PEB_W_WV-$regex_traits@_W@std@@PEB_W@std@@QEAA@PEB_W0AEBV-$regex_traits@_W@1@PEAV_.c)
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQEAVJsonConstIterator@@_K1@Z @ 0x180045DB0 (-_Change_array@-$vector@VJsonConstIterator@@V-$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQE.c)
 *     ?_Umove_if_noexcept1@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAPEBVETWForwarder@Diagnostics@Microsoft@@00U?$integral_constant@_N$00@2@@Z @ 0x1800466EC (-_Umove_if_noexcept1@-$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwar.c)
 */

void __fastcall std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98___(
        __int64 a1,
        unsigned __int64 a2)
{
  char *v4; // rdi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  size_t v9; // rcx
  _QWORD *v10; // r15
  unsigned __int64 v11; // rbx

  v4 = *(char **)(a1 + 8);
  v5 = (__int64)&v4[-*(_QWORD *)a1] >> 4;
  v6 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4;
  if ( a2 <= v6 )
  {
    if ( a2 <= v5 )
    {
      if ( a2 != v5 )
        *(_QWORD *)(a1 + 8) = *(_QWORD *)a1 + 16 * a2;
    }
    else
    {
      v11 = a2 - v5;
      if ( a2 != v5 )
      {
        memset_0(v4, 0, 16 * v11);
        v4 += 16 * v11;
      }
      *(_QWORD *)(a1 + 8) = v4;
    }
  }
  else
  {
    if ( a2 > 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 >> 1;
    if ( v6 <= 0xFFFFFFFFFFFFFFFLL - (v6 >> 1) )
    {
      v8 = v7 + v6;
      if ( v7 + v6 < a2 )
        v8 = a2;
    }
    else
    {
      v8 = a2;
    }
    v9 = 16 * v8;
    if ( v8 > 0xFFFFFFFFFFFFFFFLL )
      v9 = -1LL;
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
    try
    {
      if ( a2 != v5 )
        memset_0(&v10[2 * v5], 0, 16 * (a2 - v5));
      std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Umove_if_noexcept1(
        a1,
        *(const void **)a1,
        *(_QWORD *)(a1 + 8),
        v10,
        0);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v10, 16 * v8);
      throw;
    }
    std::vector<JsonConstIterator>::_Change_array(a1, (__int64)v10, a2, v8);
  }
}
