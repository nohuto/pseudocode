/*
 * XREFs of ??$emplace_back@AEBVJsonIterator@@@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAAAEAVJsonIterator@@AEBV2@@Z @ 0x18015EEDC
 * Callers:
 *     ?PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160D38 (-PopulateAggregationKeyFields@ITriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@_KJ@std@@PEAU12@V?$allocator@U?$pair@_KJ@std@@@2@@std@@YAPEAU?$pair@_KJ@0@PEAU10@00AEAV?$allocator@U?$pair@_KJ@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800B2E74 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@_KJ@std@@PEAU12@V-$allocator@U-$pair@_KJ@std@@@2@.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x180135C60 (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 */

__int64 __fastcall std::vector<JsonIterator>::emplace_back<JsonIterator const &>(__int64 a1, _OWORD *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // rax
  __int64 v13; // r15
  char *v15; // [rsp+80h] [rbp+18h]

  v4 = *(_OWORD **)(a1 + 16);
  v5 = *(_OWORD **)(a1 + 8);
  if ( v4 == v5 )
  {
    v7 = ((__int64)v5 - *(_QWORD *)a1) >> 4;
    if ( v7 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 + 1;
    v9 = ((__int64)v4 - *(_QWORD *)a1) >> 4;
    v10 = v9 >> 1;
    if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v11 = v10 + v9;
      if ( v10 + v9 < v8 )
        v11 = v7 + 1;
    }
    else
    {
      v11 = v7 + 1;
    }
    v12 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v11, 0x10uLL);
    v13 = (__int64)v12;
    v15 = v12;
    try
    {
      *(_OWORD *)&v12[16 * v7] = *a2;
      std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,long> *,std::pair<unsigned __int64,long> *,std::allocator<std::pair<unsigned __int64,long>>>(
        *(_OWORD **)a1,
        *(_OWORD **)(a1 + 8),
        v12);
    }
    catch ( ... )
    {
      std::_Deallocate(v15, v11, 0x10uLL);
      throw;
    }
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
      a1,
      v13,
      v8,
      v11);
    v6 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    *v5 = *a2;
    *(_QWORD *)(a1 + 8) += 16LL;
    v6 = *(_QWORD *)(a1 + 8);
  }
  return v6 - 16;
}
