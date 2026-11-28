/*
 * XREFs of _std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::catch$0 @ 0x180051D49
 * Callers:
 *     <none>
 * Callees:
 *     ?_Freenode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@@Z @ 0x18000D684 (-_Freenode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ?_Getal@?$_Vector_alloc@$0A@U?$_Vec_base_types@GV?$allocator@G@std@@@std@@@std@@QEBA?AU?$_Wrap_alloc@V?$allocator@G@std@@@2@XZ @ 0x18000EFE0 (-_Getal@-$_Vector_alloc@$0A@U-$_Vec_base_types@GV-$allocator@G@std@@@std@@@std@@QEBA-AU-$_Wrap_a.c)
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_unsigned_short_std::allocator_unsigned_short___::_Insert_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rax

  v3 = std::_Vector_alloc<0,std::_Vec_base_types<unsigned short>>::_Getal(a1, a2 + 144);
  std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
    v3,
    *(void **)(a2 + 136));
  throw;
}
