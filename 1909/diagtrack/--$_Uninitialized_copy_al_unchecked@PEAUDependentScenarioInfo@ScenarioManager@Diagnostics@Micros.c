/*
 * XREFs of ??$_Uninitialized_copy_al_unchecked@PEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@PEAU1234@QEAU1234@1AEAV?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180108DF8
 * Callers:
 *     ??$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@?$vector@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@V?$allocator@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@QEAU2345@$$QEAU2345@@Z @ 0x180106420 (--$_Emplace_reallocate@UDependentScenarioInfo@ScenarioManager@Diagnostics@Microsoft@@@-$vector@U.c)
 * Callees:
 *     ??$?0V?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree@V?$_Tmap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@@Z @ 0x1801048CC (--$-0V-$allocator@U-$_Tree_node@U-$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V-$shar.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Uninitialized_copy_al_unchecked<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo *,std::allocator<Microsoft::Diagnostics::ScenarioManager::DependentScenarioInfo>>(
        _BYTE *a1,
        _BYTE *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  _BYTE *v5; // rdi
  __int64 v6; // rbp
  _QWORD *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-18h]

  v3 = a3;
  v9 = a3;
  if ( a1 != a2 )
  {
    v5 = a1 + 8;
    do
    {
      v6 = v3;
      *(_QWORD *)v3 = 0LL;
      v7 = (_QWORD *)(v3 + 8);
      *(_QWORD *)(v3 + 8) = 0LL;
      if ( *(_QWORD *)v5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v5 + 8LL));
        v3 = v9;
      }
      *(_QWORD *)v3 = *((_QWORD *)v5 - 1);
      *v7 = *(_QWORD *)v5;
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>,Microsoft::Diagnostics::ScenarioDbLookupPairLessPred,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,std::shared_ptr<Microsoft::Diagnostics::IScenarioSerializable const>>>,0>>(
        (__int64 **)(v6 + 16),
        (__int64)(v5 + 8),
        a3);
      *(_BYTE *)(v3 + 32) = v5[24];
      *(_BYTE *)(v3 + 33) = v5[25];
      *(_BYTE *)(v3 + 34) = v5[26];
      *(_BYTE *)(v3 + 35) = v5[27];
      v3 = v6 + 40;
      v9 = v6 + 40;
      v5 += 40;
    }
    while ( v5 - 8 != a2 );
  }
  return v3;
}
