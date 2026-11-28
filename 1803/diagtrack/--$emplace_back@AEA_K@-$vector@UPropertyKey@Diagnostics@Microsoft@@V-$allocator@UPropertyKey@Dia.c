/*
 * XREFs of ??$emplace_back@AEA_K@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUPropertyKey@Diagnostics@Microsoft@@AEA_K@Z @ 0x18011858C
 * Callers:
 *     _lambda_f96f8119ab0d8aecc4918300237aeb6f_::operator() @ 0x180118EE0 (_lambda_f96f8119ab0d8aecc4918300237aeb6f_--operator().c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@K@Z @ 0x1801208C4 (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVPa.c)
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x180128564 (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@PEAV.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180118220 (--$_Uninitialized_move_al_unchecked@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator@.c)
 *     ?_Calculate_growth@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBA_K_K@Z @ 0x18011A8B8 (-_Calculate_growth@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?_Change_array@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@2@_K1@Z @ 0x18019D26C (-_Change_array@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@K@.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<unsigned __int64 &>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // r14
  char *v8; // rax
  char *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v13; // [rsp+80h] [rbp+18h]

  v4 = a1[1];
  if ( a1[2] == v4 )
  {
    v6 = (v4 - *a1) / 40;
    if ( v6 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<std::pair<std::wstring,unsigned long>>::_Calculate_growth(a1, v6 + 1);
    v8 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v7, 0x28uLL);
    v9 = v8;
    v13 = v8;
    try
    {
      v10 = 5 * v6;
      v11 = *a2;
      *(_QWORD *)&v8[8 * v10 + 16] = 0LL;
      *(_QWORD *)&v8[8 * v10 + 24] = 7LL;
      *(_WORD *)&v8[8 * v10] = 0;
      *(_QWORD *)&v8[8 * v10 + 32] = v11;
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
        *a1,
        a1[1],
        (__int64)v8);
    }
    catch ( ... )
    {
      std::wstring::_Tidy_deallocate((__int64)&v13[40 * v6]);
      std::_Deallocate(v13, v7, 0x28uLL);
      throw;
    }
    std::vector<std::pair<std::wstring,unsigned long>>::_Change_array(a1, v9, v6 + 1, v7);
  }
  else
  {
    v5 = *a2;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = 7LL;
    *(_WORD *)v4 = 0;
    *(_QWORD *)(v4 + 32) = v5;
    a1[1] += 40LL;
  }
  return a1[1] - 40;
}
