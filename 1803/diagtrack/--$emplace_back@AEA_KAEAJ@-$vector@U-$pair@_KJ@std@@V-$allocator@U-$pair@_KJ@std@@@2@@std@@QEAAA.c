/*
 * XREFs of ??$emplace_back@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAAEAU?$pair@_KJ@1@AEA_KAEAJ@Z @ 0x18014BBF8
 * Callers:
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x1800B5098 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 *     ?GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18014C9D0 (-GetRandomWeightedMiniTrace@MiniSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@_KJ@std@@PEAU12@V?$allocator@U?$pair@_KJ@std@@@2@@std@@YAPEAU?$pair@_KJ@0@PEAU10@00AEAV?$allocator@U?$pair@_KJ@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800B2E74 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@_KJ@std@@PEAU12@V-$allocator@U-$pair@_KJ@std@@@2@.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x180135C60 (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned __int64,long>>::emplace_back<unsigned __int64 &,long &>(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  char *v14; // rax
  __int64 v15; // r15
  __int64 v16; // rbx
  char *v18; // [rsp+88h] [rbp+20h]

  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD *)(a1 + 8);
  if ( v6 == v7 )
  {
    v9 = (v7 - *(_QWORD *)a1) >> 4;
    if ( v9 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = v9 + 1;
    v11 = (v6 - *(_QWORD *)a1) >> 4;
    v12 = v11 >> 1;
    if ( v11 <= 0xFFFFFFFFFFFFFFFLL - (v11 >> 1) )
    {
      v13 = v12 + v11;
      if ( v12 + v11 < v10 )
        v13 = v9 + 1;
    }
    else
    {
      v13 = v9 + 1;
    }
    v14 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v13, 0x10uLL);
    v15 = (__int64)v14;
    v18 = v14;
    try
    {
      v16 = 2 * v9;
      *(_QWORD *)&v14[8 * v16] = *a2;
      *(_DWORD *)&v14[8 * v16 + 8] = *a3;
      std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,long> *,std::pair<unsigned __int64,long> *,std::allocator<std::pair<unsigned __int64,long>>>(
        *(_OWORD **)a1,
        *(_OWORD **)(a1 + 8),
        v14);
    }
    catch ( ... )
    {
      std::_Deallocate(v18, v13, 0x10uLL);
      throw;
    }
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
      a1,
      v15,
      v10,
      v13);
    v8 = *(_QWORD *)(a1 + 8);
  }
  else
  {
    *(_QWORD *)v7 = *a2;
    *(_DWORD *)(v7 + 8) = *a3;
    *(_QWORD *)(a1 + 8) += 16LL;
    v8 = *(_QWORD *)(a1 + 8);
  }
  return v8 - 16;
}
