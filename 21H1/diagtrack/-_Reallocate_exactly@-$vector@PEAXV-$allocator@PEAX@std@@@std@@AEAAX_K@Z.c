/*
 * XREFs of ?_Reallocate_exactly@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x180148390
 * Callers:
 *     ?reserve@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAX_K@Z @ 0x180148368 (-reserve@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAX_K@Z.c)
 * Callees:
 *     ?allocate@?$allocator@U?$pair@KK@std@@@std@@QEAAPEAU?$pair@KK@2@_K@Z @ 0x180015838 (-allocate@-$allocator@U-$pair@KK@std@@@std@@QEAAPEAU-$pair@KK@2@_K@Z.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

__int64 __fastcall std::vector<void *>::_Reallocate_exactly(__int64 a1)
{
  __int64 v2; // rdi
  void *v3; // rsi

  v2 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  v3 = (void *)std::allocator<std::pair<unsigned long,unsigned long>>::allocate(a1, 0xCuLL);
  memmove_0(v3, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  return std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>>>::_Change_array(
           (__int64 *)a1,
           (__int64)v3,
           v2,
           12LL);
}
