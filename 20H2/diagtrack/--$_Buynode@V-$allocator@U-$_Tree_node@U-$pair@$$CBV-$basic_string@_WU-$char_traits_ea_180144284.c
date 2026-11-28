/*
 * XREFs of ??$_Buynode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@std@@SAPEAU01@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAUMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@Z @ 0x180144284
 * Callers:
 *     ?ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180143FF4 (-ParseDefinitions@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>,void *>::_Buynode<std::allocator<std::_Tree_node<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>,void *>>,std::wstring &,Microsoft::Diagnostics::MiniSlot::MiniSlotTrace>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v8; // [rsp+28h] [rbp-20h]

  v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x78uLL);
  std::wstring::wstring((__int64)(v8 + 4), a3);
  v8[8] = *(_QWORD *)a4;
  v8[11] = 0LL;
  v8[12] = 0LL;
  *(_OWORD *)(v8 + 9) = *(_OWORD *)(a4 + 8);
  *(_OWORD *)(v8 + 11) = *(_OWORD *)(a4 + 24);
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 32) = 7LL;
  *(_WORD *)(a4 + 8) = 0;
  v8[13] = *(_QWORD *)(a4 + 40);
  *((_BYTE *)v8 + 112) = *(_BYTE *)(a4 + 48);
  *((_BYTE *)v8 + 113) = *(_BYTE *)(a4 + 49);
  *v8 = a2;
  v8[1] = a2;
  v8[2] = a2;
  *((_WORD *)v8 + 12) = 0;
  return v8;
}
