/*
 * XREFs of ??$emplace_back@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAAAEAU?$pair@KK@1@AEAK0@Z @ 0x1801A9B40
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x1801B2550 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAV12@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@YAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@PEAV10@00AEAV?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800B6A68 (--$_Uninitialized_move_al_unchecked@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1800C23C8 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x1800C23FC (-_Change_array@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXQEAU-$pair@KK.c)
 */

unsigned __int64 __fastcall std::vector<std::pair<unsigned long,unsigned long>>::emplace_back<unsigned long &,unsigned long &>(
        unsigned __int64 *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v6; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // r14
  char *v10; // rax
  __int64 v11; // rsi
  char *v13; // [rsp+88h] [rbp+20h]

  v6 = (_DWORD *)a1[1];
  if ( (_DWORD *)a1[2] == v6 )
  {
    v8 = (__int64)((__int64)v6 - *a1) >> 3;
    if ( v8 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = std::vector<void *>::_Calculate_growth(a1, v8 + 1);
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 8uLL);
    v11 = (__int64)v10;
    v13 = v10;
    try
    {
      *(_DWORD *)&v10[8 * v8] = *a2;
      *(_DWORD *)&v10[8 * v8 + 4] = *a3;
      std::_Uninitialized_move_al_unchecked<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>> *,std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>>>>(
        *a1,
        a1[1],
        v10);
    }
    catch ( ... )
    {
      std::_Deallocate(v13, v9, 8uLL);
      throw;
    }
    std::vector<std::pair<unsigned long,unsigned long>>::_Change_array((__int64)a1, v11, v8 + 1, v9);
    v7 = a1[1];
  }
  else
  {
    *v6 = *a2;
    v6[1] = *a3;
    a1[1] += 8LL;
    v7 = a1[1];
  }
  return v7 - 8;
}
