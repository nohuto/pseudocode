/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAAPEAU?$pair@KK@1@QEAU21@AEAK1@Z @ 0x18012FD40
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180262DC0 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?allocate@?$allocator@U?$pair@KK@std@@@std@@QEAAPEAU?$pair@KK@2@_K@Z @ 0x18008F304 (-allocate@-$allocator@U-$pair@KK@std@@@std@@QEAAPEAU-$pair@KK@2@_K@Z.c)
 *     ?_Change_array@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@AEAAXQEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K1@Z @ 0x18008F32C (-_Change_array@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$.c)
 *     ??$_Uninitialized_move@PEAU?$pair@KK@std@@PEAU12@V?$allocator@U?$pair@KK@std@@@2@@std@@YAPEAU?$pair@KK@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@KK@std@@@0@@Z @ 0x18012FEE4 (--$_Uninitialized_move@PEAU-$pair@KK@std@@PEAU12@V-$allocator@U-$pair@KK@std@@@2@@std@@YAPEAU-$p.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x18012FF24 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Emplace_reallocate<unsigned long &,unsigned long &>(
        __int64 *a1,
        __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r11
  char *v17; // [rsp+58h] [rbp+10h]

  v8 = (a2 - *a1) >> 3;
  v9 = (a1[1] - *a1) >> 3;
  if ( v9 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v10 = v9 + 1;
  v11 = std::vector<void *>::_Calculate_growth(a1, v9 + 1);
  v17 = (char *)std::allocator<std::pair<unsigned long,unsigned long>>::allocate(v12, v11);
  *(_DWORD *)&v17[8 * v8] = *a3;
  *(_DWORD *)&v17[8 * v8 + 4] = *a4;
  v13 = a1[1];
  v14 = *a1;
  if ( a2 != v13 )
  {
    try
    {
      std::_Uninitialized_move<std::pair<unsigned long,unsigned long> *,std::pair<unsigned long,unsigned long> *,std::allocator<std::pair<unsigned long,unsigned long>>>(
        v14,
        a2);
      v13 = a1[1];
      v14 = a2;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(8 * v11));
      throw;
    }
  }
  std::_Uninitialized_move<std::pair<unsigned long,unsigned long> *,std::pair<unsigned long,unsigned long> *,std::allocator<std::pair<unsigned long,unsigned long>>>(
    v14,
    v13);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>>>::_Change_array(
    (__int64)a1,
    v15,
    v10,
    v11);
  return *a1 + 8 * v8;
}
