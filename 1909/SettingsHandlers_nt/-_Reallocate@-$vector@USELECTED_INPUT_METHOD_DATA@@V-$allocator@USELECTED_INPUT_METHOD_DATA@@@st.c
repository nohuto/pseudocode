/*
 * XREFs of ?_Reallocate@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x1801FC5D8
 * Callers:
 *     ?_Reserve@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x1801FC6D8 (-_Reserve@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@.c)
 * Callees:
 *     ?_Freenode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@@Z @ 0x18000D3A0 (-_Freenode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std.c)
 *     ??2@YAPEAX_K@Z @ 0x180018D54 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018FEC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUSELECTED_INPUT_METHOD_DATA@@PEAU1@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@U1@@std@@YAPEAUSELECTED_INPUT_METHOD_DATA@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801FB910 (--$_Uninit_move@PEAUSELECTED_INPUT_METHOD_DATA@@PEAU1@V-$allocator@USELECTED_INPUT_METHOD_DATA@@.c)
 */

__int64 __fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  __int64 result; // rax
  void *v9; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x5FD017F405FD01LL || (v5 = operator new(684 * a2), v4 = (__int64)v5, (v9 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<SELECTED_INPUT_METHOD_DATA *,SELECTED_INPUT_METHOD_DATA *,std::allocator<SELECTED_INPUT_METHOD_DATA>,SELECTED_INPUT_METHOD_DATA>(
      *a1,
      a1[1],
      v4);
    v6 = a1[1] - *a1;
    v7 = v6 / 684;
    if ( *a1 )
      std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
        (_RTL_AVL_TABLE *)v6,
        (PVOID)*a1);
    a1[2] = v4 + 684 * a2;
    result = v4 + 684 * v7;
    a1[1] = result;
    *a1 = v4;
  }
  catch ( ... )
  {
    std::_Tree_buy<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>::_Freenode0(
      (_RTL_AVL_TABLE *)v6,
      v9);
    throw;
  }
  return result;
}
