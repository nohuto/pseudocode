/*
 * XREFs of _boost::detail::shared_count::shared_count_char_____ptr64_sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch$1 @ 0x180111D78
 * Callers:
 *     <none>
 * Callees:
 *     ?_Freenode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@@Z @ 0x18000D290 (-_Freenode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     _CxxThrowException_0 @ 0x18001987C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn boost::detail::shared_count::shared_count_char_____ptr64_sfl::detail::array_deleter_char__sfl::detail::allocate_helper_std::allocator_char__char_char____::_1_::catch_1(
        _RTL_AVL_TABLE *a1,
        __int64 a2)
{
  __int64 v2; // rax
  void *v3; // rdx

  v2 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(v2 + 8) )
    *(_QWORD *)(v2 + 8) = 0LL;
  v3 = **(void ***)(a2 + 80);
  if ( v3 )
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(a1, v3);
  throw;
}
