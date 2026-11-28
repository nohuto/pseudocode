/*
 * XREFs of std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___ @ 0x180198DDC
 * Callers:
 *     ??0?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x1801991B8 (--0-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@Mi.c)
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@23@PEAUHKEY__@@PEBG_N@Z @ 0x18019AF48 (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@0@PEAU10@00AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18007D4D8 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x18011A8B8 (-_Calculate_growth@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ??$_Uninitialized_value_construct_n1@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@_KV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@0@PEAU10@_KAEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180199148 (--$_Uninitialized_value_construct_n1@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@2@_K1@Z @ 0x18019D26C (-_Change_array@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@.c)
 */

__int64 __fastcall std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r9
  unsigned __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 result; // rax
  unsigned __int64 v9; // r15
  char *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 i; // rbx
  __int64 v14; // [rsp+80h] [rbp+18h]

  v4 = a1[1];
  v5 = *a1;
  v6 = (v4 - *a1) / 40;
  v7 = a1[2] - *a1;
  result = (unsigned __int64)((unsigned __int128)(v7 * (__int128)0x6666666666666667LL) >> 64) >> 63;
  if ( a2 <= v7 / 40 )
  {
    if ( a2 <= v6 )
    {
      if ( a2 != v6 )
      {
        result = 5 * a2;
        v12 = v5 + 40 * a2;
        for ( i = v12; i != v4; i += 40LL )
          result = std::wstring::_Tidy_deallocate(i);
        a1[1] = v12;
      }
    }
    else
    {
      result = std::_Uninitialized_value_construct_n1<std::pair<std::wstring,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::wstring,unsigned long>>>(
                 v4,
                 a2 - v6);
      a1[1] = result;
    }
  }
  else
  {
    if ( a2 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<std::pair<std::wstring,unsigned long>>::_Calculate_growth(a1, a2);
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x28uLL);
    try
    {
      v14 = std::_Uninitialized_value_construct_n1<std::pair<std::wstring,unsigned long> *,unsigned __int64,std::allocator<std::pair<std::wstring,unsigned long>>>(
              &v10[40 * v6],
              a2 - v6);
      std::_Uninitialized_move_al_unchecked<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long> *,std::allocator<std::pair<std::wstring,unsigned long>>>(
        *a1,
        a1[1],
        (__int64)v10);
    }
    catch ( ... )
    {
      std::vector<std::pair<std::wstring,unsigned long>>::_Destroy(v11, (__int64)&v10[40 * v6], v14);
      std::_Deallocate(v10, v9, 0x28uLL);
      throw;
    }
    return std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, v10, a2, v9);
  }
  return result;
}
