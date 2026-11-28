/*
 * XREFs of ??$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180108264
 * Callers:
 *     ?ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@$$QEAV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@5@AEAUScenarioStorageState@23@_N@Z @ 0x1801165A0 (-ScenarioLoadCallback@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@QEAU1234@1AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18010A7D4 (--$_Uninitialized_copy_al_unchecked@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Micros.c)
 *     ??0DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x18010B5C0 (--0DependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 *     ?_Change_array@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@_K1@Z @ 0x18011C040 (-_Change_array@-$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V-$allocat.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Emplace_reallocate<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rsi
  __int64 v6; // rdx
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  size_t v11; // rcx
  _QWORD *v12; // r13
  _QWORD *v13; // r15
  _QWORD *v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r15
  _QWORD *v17; // r12
  __int64 v18; // r15
  __int64 v19; // rcx
  __int64 result; // rax
  __int64 v21; // [rsp+30h] [rbp-78h]
  _QWORD *v22; // [rsp+38h] [rbp-70h]
  _QWORD *v23; // [rsp+B0h] [rbp+8h]
  __int64 v25; // [rsp+C8h] [rbp+20h]

  v3 = a2;
  v5 = (a2 - *a1) / 40;
  v6 = (a1[1] - *a1) / 40LL;
  if ( v6 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v25 = v6 + 1;
  v8 = (a1[2] - *a1) / 40LL;
  v9 = v8 >> 1;
  if ( v8 <= 0x666666666666666LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v11 = 40 * v10;
  if ( v10 > 0x666666666666666LL )
    v11 = -1LL;
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
  v21 = 5 * v5;
  v13 = &v12[5 * v5];
  v14 = v13 + 5;
  v22 = v13 + 5;
  try
  {
    Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::DependentScenarioInfo(v13, a3);
    v23 = v13;
    v15 = a1[1];
    v16 = *a1;
    if ( v3 == v15 )
    {
      std::_Uninitialized_copy_al_unchecked<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
        *a1,
        v15,
        v12,
        a1);
    }
    else
    {
      v17 = v12;
      while ( v16 != v3 )
      {
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::DependentScenarioInfo(v17, v16);
        v17 += 5;
        v16 += 40LL;
      }
      v23 = v12;
      v18 = a1[1];
      while ( v3 != v18 )
      {
        Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo::DependentScenarioInfo(v14, v3);
        v14 += 5;
        v3 += 40LL;
      }
      v7 = v25;
    }
    std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Change_array(a1, v12, v7, v10);
    v19 = v21;
    result = *a1 + 8 * v21;
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>::_Destroy(v19, v23, v22);
    std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)(40 * v10));
    throw;
  }
  return result;
}
