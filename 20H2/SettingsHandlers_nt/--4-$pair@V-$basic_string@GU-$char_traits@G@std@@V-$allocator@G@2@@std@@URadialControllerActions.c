/*
 * XREFs of ??4?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1801AFFA8
 * Callers:
 *     std::_Sort_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64__lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801A8D4C (std--_Sort_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     std::_Adjust_heap_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache______int64_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache___lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801B0AB8 (std--_Adjust_heap_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__st.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 __fastcall std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator=(
        __int64 a1,
        _QWORD *a2)
{
  void **v4; // rdi

  if ( (_QWORD *)a1 != a2 )
  {
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
      operator delete(*(void **)a1);
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_WORD *)a1 = 0;
    std::wstring::_Assign_rv((_QWORD *)a1, a2);
  }
  v4 = (void **)(a2 + 4);
  if ( (void **)(a1 + 32) != v4 )
    std::wstring::assign((void **)(a1 + 32), v4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (void **)(a1 + 64) != v4 + 4 )
    std::wstring::assign((void **)(a1 + 64), v4 + 4, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( (void **)(a1 + 96) != v4 + 8 )
    std::wstring::assign((void **)(a1 + 96), v4 + 8, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
