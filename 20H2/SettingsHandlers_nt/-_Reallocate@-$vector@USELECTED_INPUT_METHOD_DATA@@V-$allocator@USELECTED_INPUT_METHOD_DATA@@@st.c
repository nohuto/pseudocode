/*
 * XREFs of ?_Reallocate@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x1801ECFE4
 * Callers:
 *     ?_Reserve@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x1801ECF2C (-_Reserve@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@.c)
 * Callees:
 *     ??$_Uninit_move@PEAUSELECTED_INPUT_METHOD_DATA@@PEAU1@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@U1@@std@@YAPEAUSELECTED_INPUT_METHOD_DATA@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801ED0CC (--$_Uninit_move@PEAUSELECTED_INPUT_METHOD_DATA@@PEAU1@V-$allocator@USELECTED_INPUT_METHOD_DATA@@.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 */

char *__fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  char *v4; // rbx
  char *v5; // rax
  _RTL_AVL_TABLE *v6; // rcx
  __int64 v7; // r14
  char *result; // rax
  char *v9; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x5FD017F405FD01LL || (v5 = (char *)operator new(684 * a2), v4 = v5, (v9 = v5) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<SELECTED_INPUT_METHOD_DATA *,SELECTED_INPUT_METHOD_DATA *,std::allocator<SELECTED_INPUT_METHOD_DATA>,SELECTED_INPUT_METHOD_DATA>();
    v6 = *(_RTL_AVL_TABLE **)a1;
    v7 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 684LL;
    if ( *(_QWORD *)a1 )
      operator delete(v6);
    *(_QWORD *)(a1 + 16) = &v4[684 * a2];
    result = &v4[684 * v7];
    *(_QWORD *)(a1 + 8) = result;
    *(_QWORD *)a1 = v4;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v6, v9);
    throw;
  }
  return result;
}
