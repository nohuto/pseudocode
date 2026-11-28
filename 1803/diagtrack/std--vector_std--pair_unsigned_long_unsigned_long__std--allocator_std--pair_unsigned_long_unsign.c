/*
 * XREFs of std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___ @ 0x1800B68AC
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B6D78 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAV12@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@YAPEAV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@PEAV10@00AEAV?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800B6A68 (--$_Uninitialized_move_al_unchecked@PEAV-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_.c)
 *     ??$_Uninitialized_value_construct_n1@PEAU?$pair@KK@std@@_KV?$allocator@U?$pair@KK@std@@@2@@std@@YAPEAU?$pair@KK@0@PEAU10@_KAEAV?$allocator@U?$pair@KK@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800B6AC8 (--$_Uninitialized_value_construct_n1@PEAU-$pair@KK@std@@_KV-$allocator@U-$pair@KK@std@@@2@@std@@.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1800C23C8 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x1800C23FC (-_Change_array@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXQEAU-$pair@KK.c)
 */

unsigned __int64 __fastcall std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___(
        _QWORD *a1)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r15
  char *v6; // r14

  v2 = *a1;
  v3 = (a1[1] - v2) >> 3;
  result = (a1[2] - v2) >> 3;
  if ( result >= 0xC )
  {
    if ( v3 >= 0xC )
    {
      if ( v3 == 12 )
        return result;
      result = v2 + 96;
    }
    else
    {
      result = std::_Uninitialized_value_construct_n1<std::pair<unsigned long,unsigned long> *,unsigned __int64,std::allocator<std::pair<unsigned long,unsigned long>>>(
                 a1[1],
                 12 - v3);
    }
    a1[1] = result;
  }
  else
  {
    v5 = std::vector<void *>::_Calculate_growth(a1, 12LL);
    v6 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v5, 8uLL);
    try
    {
      std::_Uninitialized_value_construct_n1<std::pair<unsigned long,unsigned long> *,unsigned __int64,std::allocator<std::pair<unsigned long,unsigned long>>>(
        &v6[8 * v3],
        12 - v3);
      std::_Uninitialized_move_al_unchecked<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>> *,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>> *,std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>>>>(
        *a1,
        a1[1],
        v6);
    }
    catch ( ... )
    {
      std::_Deallocate(v6, v5, 8uLL);
      throw;
    }
    return std::vector<std::pair<unsigned long,unsigned long>>::_Change_array(a1, v6, 12LL, v5);
  }
  return result;
}
