/*
 * XREFs of ??$_Assign_range@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@0Uforward_iterator_tag@1@@Z @ 0x18009EE58
 * Callers:
 *     ??4?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18009EE2C (--4-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 *     ?ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@@Z @ 0x1800A0218 (-ExportModeEstimatorToRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic.c)
 * Callees:
 *     ?_Destroy@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAUXboxUser@Diagnostics@Microsoft@@0@Z @ 0x18007C248 (-_Destroy@-$vector@UXboxUser@Diagnostics@Microsoft@@V-$allocator@UXboxUser@Diagnostics@Microsoft.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_K@Z @ 0x18009E798 (-_Clear_and_reserve_geometric@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$alloc.c)
 *     ??$_Uninitialized_copy@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAU12@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z @ 0x18009EB38 (--$_Uninitialized_copy@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ??$_Copy_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAU12@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@PEAU10@00@Z @ 0x18009EF5C (--$_Copy_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 */

void __fastcall std::vector<std::pair<std::wstring,unsigned long>>::_Assign_range<std::pair<std::wstring,unsigned long> *>(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // r10
  char **v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbx

  v5 = (unsigned __int128)((a3 - (__int64)a2) * (__int128)0x6666666666666667LL) >> 64;
  v7 = *(_QWORD *)a1;
  v8 = ((unsigned __int64)v5 >> 63) + (v5 >> 4);
  v9 = (*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) / 40LL;
  if ( v8 > v9 )
  {
    if ( v8 > (*(_QWORD *)(a1 + 16) - v7) / 40 )
    {
      std::vector<std::pair<std::wstring,unsigned long>>::_Clear_and_reserve_geometric(a1, v8);
      v9 = 0LL;
    }
    v12 = (__int64)a2 + 40 * v9;
    std::_Copy_unchecked<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long> *>(a2);
    v10 = std::_Uninitialized_copy<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long> *,std::allocator<std::pair<std::wstring,unsigned long>>>(
            v12,
            a3,
            *(char ***)(a1 + 8));
  }
  else
  {
    v10 = (char **)(v7 + 40 * v8);
    std::_Copy_unchecked<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long> *>(a2);
    std::vector<Microsoft::Diagnostics::XboxUser>::_Destroy(v11, v10, *(char ***)(a1 + 8));
  }
  *(_QWORD *)(a1 + 8) = v10;
}
