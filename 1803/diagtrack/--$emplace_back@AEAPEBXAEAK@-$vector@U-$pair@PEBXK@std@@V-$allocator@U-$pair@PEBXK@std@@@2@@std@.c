/*
 * XREFs of ??$emplace_back@AEAPEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAAEAU?$pair@PEBXK@1@AEAPEBXAEAK@Z @ 0x1800AD464
 * Callers:
 *     ?SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AEAB4 (-SendTriggerAsMessage@Agent@Diagnostics@Microsoft@@QEAAJ_JAEBV-$shared_ptr@VITriggerInst@Diagnos.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z @ 0x1800C9E38 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@PEBXK@Z.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z @ 0x1800661A0 (-_Calculate_growth@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@_KJ@std@@PEAU12@V?$allocator@U?$pair@_KJ@std@@@2@@std@@YAPEAU?$pair@_KJ@0@PEAU10@00AEAV?$allocator@U?$pair@_KJ@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800B2E74 (--$_Uninitialized_move_al_unchecked@PEAU-$pair@_KJ@std@@PEAU12@V-$allocator@U-$pair@_KJ@std@@@2@.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x180135C60 (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 */

__int64 __fastcall std::vector<std::pair<void const *,unsigned long>>::emplace_back<void const * &,unsigned long &>(
        _QWORD *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r13
  unsigned __int64 v10; // r14
  char *v11; // rax
  char *v12; // rsi
  __int64 v13; // rbx
  char *v15; // [rsp+88h] [rbp+20h]

  v6 = a1[1];
  if ( a1[2] == v6 )
  {
    v8 = (v6 - *a1) >> 4;
    if ( v8 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = v8 + 1;
    v10 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
            a1,
            v8 + 1);
    v11 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v10, 0x10uLL);
    v12 = v11;
    v15 = v11;
    try
    {
      v13 = 2 * v8;
      *(_QWORD *)&v11[8 * v13] = *a2;
      *(_DWORD *)&v11[8 * v13 + 8] = *a3;
      std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,long> *,std::pair<unsigned __int64,long> *,std::allocator<std::pair<unsigned __int64,long>>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      std::_Deallocate(v15, v10, 0x10uLL);
      throw;
    }
    std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
      a1,
      v12,
      v9,
      v10);
    v7 = a1[1];
  }
  else
  {
    *(_QWORD *)v6 = *a2;
    *(_DWORD *)(v6 + 8) = *a3;
    a1[1] += 16LL;
    v7 = a1[1];
  }
  return v7 - 16;
}
