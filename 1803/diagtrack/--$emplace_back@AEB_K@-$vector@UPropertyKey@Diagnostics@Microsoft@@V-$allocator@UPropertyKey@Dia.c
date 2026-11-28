/*
 * XREFs of ??$emplace_back@AEB_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEB_K@Z @ 0x180118830
 * Callers:
 *     _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x180118EE0 (_lambda_f96f8119ab0d8aecc4918300237aeb6f_--operator().c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180118220 (--$_Uninitialized_move_al_unchecked@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator@.c)
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x18011A8B8 (-_Calculate_growth@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@2@_K1@Z @ 0x18019D26C (-_Change_array@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 const &>(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  unsigned __int64 v4; // r14
  char *v5; // rsi
  __int64 v6; // rcx

  v2 = a1[1];
  if ( a1[2] == v2 )
  {
    v3 = (v2 - *a1) / 40;
    if ( v3 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v4 = std::vector<std::pair<std::wstring,unsigned long>>::_Calculate_growth(a1, v3 + 1);
    v5 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v4, 0x28uLL);
    try
    {
      v6 = 5 * v3;
      *(_QWORD *)&v5[8 * v6 + 16] = 0LL;
      *(_QWORD *)&v5[8 * v6 + 24] = 7LL;
      *(_WORD *)&v5[8 * v6] = 0;
      *(_QWORD *)&v5[8 * v6 + 32] = -2LL;
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        *a1,
        a1[1],
        (__int64)v5);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v5[40 * v3]);
      std::_Deallocate(v5, v4, 0x28uLL);
      throw;
    }
    std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, v5, v3 + 1, v4);
  }
  else
  {
    *(_QWORD *)(v2 + 16) = 0LL;
    *(_QWORD *)(v2 + 24) = 7LL;
    *(_WORD *)v2 = 0;
    *(_QWORD *)(v2 + 32) = -2LL;
    a1[1] += 40LL;
  }
  return a1[1] - 40;
}
