/*
 * XREFs of ??$emplace_back@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1800E0E78
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAUScenarioParsingState@23@AEAUScenarioStorageState@23@_N@Z @ 0x1800EB504 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@00AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800E0318 (--$_Uninitialized_move_al_unchecked@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Micros.c)
 *     ??$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@?$_Default_allocator_traits@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@1@QEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@$$QEAU3456@@Z @ 0x1800E0404 (--$construct@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@U1234@@-$_Default_all.c)
 *     ?_Change_array@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@_K1@Z @ 0x1800EFB48 (-_Change_array@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocat.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::emplace_back<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v10; // rax
  __int64 v11; // rcx
  Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *v12; // r14
  char *v14; // [rsp+80h] [rbp+18h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 288;
    if ( v6 == 0xE38E38E38E38E3LL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 288;
    v8 = v7 >> 1;
    if ( v7 <= 0xE38E38E38E38E3LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)std::_Allocate<std::_Default_allocate_traits<1>>(
                                                                              v9,
                                                                              0x120uLL);
    v12 = v10;
    v14 = (char *)v10;
    try
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::construct<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
        v11,
        (__int64)v10 + 288 * v6,
        a2);
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
        *a1,
        a1[1],
        v12);
    }
    catch ( ... )
    {
      Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::~DependentScenarioInfo((Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *)&v14[288 * v6]);
      std::_Deallocate(v14, v9, 0x120uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Change_array(a1, v12, v6 + 1, v9);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>::construct<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
      v5,
      v5,
      a2);
    a1[1] += 288LL;
  }
  return a1[1] - 288;
}
