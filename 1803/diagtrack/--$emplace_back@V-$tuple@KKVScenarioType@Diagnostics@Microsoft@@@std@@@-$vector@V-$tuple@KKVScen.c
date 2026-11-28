/*
 * XREFs of ??$emplace_back@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@?$vector@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@1@$$QEAV21@@Z @ 0x180103868
 * Callers:
 *     ?LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@AEAV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1801046F0 (-LoadScenariosById@ScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJAEBV-$unordered_set@U_GUID.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@0@PEAV10@00AEAV?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18010381C (--$_Uninitialized_move_al_unchecked@PEAV-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@PEA.c)
 *     ?_Change_array@?$vector@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V?$allocator@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180106014 (-_Change_array@-$vector@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@V-$allocator@V-$tu.c)
 */

__int64 __fastcall std::vector<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>::emplace_back<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  char *v10; // rax
  char *v11; // r15
  __int64 v12; // rdx
  char *v14; // [rsp+80h] [rbp+18h]

  v4 = a1[2];
  v5 = a1[1];
  if ( v4 == v5 )
  {
    v6 = (v5 - *a1) / 12;
    if ( v6 == 0x1555555555555555LL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *a1) / 12;
    v8 = v7 >> 1;
    if ( v7 <= 0x1555555555555555LL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0xCuLL);
    v11 = v10;
    v14 = v10;
    try
    {
      v12 = 3 * v6;
      *(_QWORD *)&v10[4 * v12] = *(_QWORD *)a2;
      *(_DWORD *)&v10[4 * v12 + 8] = *(_DWORD *)(a2 + 8);
      std::_Uninitialized_move_al_unchecked<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType> *,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType> *,std::allocator<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>(
        *a1,
        a1[1],
        (__int64)v10);
    }
    catch ( ... )
    {
      std::_Deallocate(v14, v9, 0xCuLL);
      throw;
    }
    std::vector<std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>::_Change_array(
      a1,
      v11,
      v6 + 1,
      v9);
  }
  else
  {
    *(_QWORD *)v5 = *(_QWORD *)a2;
    *(_DWORD *)(v5 + 8) = *(_DWORD *)(a2 + 8);
    a1[1] += 12LL;
  }
  return a1[1] - 12;
}
