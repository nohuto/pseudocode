/*
 * XREFs of std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98___ @ 0x18012E628
 * Callers:
 *     ??0?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAA@PEBG0AEBV?$regex_traits@G@1@PEAV_Root_node@1@IW4syntax_option_type@regex_constants@1@W4match_flag_type@51@@Z @ 0x18012F810 (--0-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAA@PEBG0AEBV-$regex_traits@G@1@PEAV_Root_n.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_value_construct_n1@PEAU_Loop_vals_t@std@@_KV?$allocator@U_Loop_vals_t@std@@@2@@std@@YAPEAU_Loop_vals_t@0@PEAU10@_KAEAV?$allocator@U_Loop_vals_t@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x18012EB1C (--$_Uninitialized_value_construct_n1@PEAU_Loop_vals_t@std@@_KV-$allocator@U_Loop_vals_t@std@@@2@.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x180135C60 (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 */

_UNKNOWN **__fastcall std::vector_std::_Loop_vals_t_std::allocator_std::_Loop_vals_t___::_Resize__lambda_2aa502090c117147aa783e21f2063a98___(
        __int64 a1,
        unsigned __int64 a2)
{
  _UNKNOWN **result; // rax
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  char *v9; // r15
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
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
      result = (_UNKNOWN **)std::_Uninitialized_value_construct_n1<std::_Loop_vals_t *,unsigned __int64,std::allocator<std::_Loop_vals_t>>(
                              *(_QWORD *)(a1 + 8),
                              a2 - v5);
      *(_QWORD *)(a1 + 8) = result;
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
    v9 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v8, 0x10uLL);
    try
    {
      std::_Uninitialized_value_construct_n1<std::_Loop_vals_t *,unsigned __int64,std::allocator<std::_Loop_vals_t>>(
        &v9[16 * v5],
        a2 - v5);
      memmove(v9, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v9, v8, 0x10uLL);
      throw;
    }
    return (_UNKNOWN **)std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
                          a1,
                          v9,
                          a2,
                          v8);
  }
  return result;
}
