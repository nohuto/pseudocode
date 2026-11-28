/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801BDED0
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BE7E4 (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?allocate@?$allocator@U?$pair@KK@std@@@std@@QEAAPEAU?$pair@KK@2@_K@Z @ 0x180015838 (-allocate@-$allocator@U-$pair@KK@std@@@std@@QEAAPEAU-$pair@KK@2@_K@Z.c)
 *     ??$_Uninitialized_move@PEAU?$pair@KK@std@@PEAU12@V?$allocator@U?$pair@KK@std@@@2@@std@@YAPEAU?$pair@KK@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@KK@std@@@0@@Z @ 0x180138108 (--$_Uninitialized_move@PEAU-$pair@KK@std@@PEAU12@V-$allocator@U-$pair@KK@std@@@2@@std@@YAPEAU-$p.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x180138148 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>(
        unsigned __int64 *a1)
{
  __int64 v2; // rdi
  unsigned __int64 v3; // rsi
  __int64 v4; // rcx
  _QWORD *v5; // rax
  _DWORD *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r11

  v2 = (__int64)(a1[1] - *a1) >> 3;
  v3 = std::vector<void *>::_Calculate_growth(a1, 0xCuLL);
  v5 = (_QWORD *)std::allocator<std::pair<unsigned long,unsigned long>>::allocate(v4, v3);
  v6 = &v5[v2];
  v7 = 12 - v2;
  if ( v2 != 12 )
  {
    do
    {
      *v6 = 0;
      v6[1] = 0;
      v6 += 2;
      --v7;
    }
    while ( v7 );
  }
  std::_Uninitialized_move<std::pair<unsigned long,unsigned long> *,std::pair<unsigned long,unsigned long> *,std::allocator<std::pair<unsigned long,unsigned long>>>(
    *a1,
    a1[1],
    v5);
  return std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>>>>::_Change_array(
           (__int64 *)a1,
           v8,
           12LL,
           v3);
}
