/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAAEA_K$$QEA_K@Z @ 0x18019BE34
 * Callers:
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x18019DD6C (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 * Callees:
 *     ??$construct@_K_K@?$_Default_allocator_traits@V?$allocator@_K@std@@@std@@SAXAEAV?$allocator@_K@1@QEA_K$$QEA_K@Z @ 0x180031D30 (--$construct@_K_K@-$_Default_allocator_traits@V-$allocator@_K@std@@@std@@SAXAEAV-$allocator@_K@1.c)
 */

__int64 __fastcall std::vector<unsigned __int64>::_Emplace_back_with_unused_capacity<unsigned __int64>(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  std::_Default_allocator_traits<std::allocator<unsigned __int64>>::construct<unsigned __int64,unsigned __int64>(
    a1,
    *(void **)(a1 + 8),
    a2);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 8;
  return result;
}
