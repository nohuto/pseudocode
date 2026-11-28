/*
 * XREFs of ??1?$unordered_set@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U_GUID@@@8@@std@@QEAA@XZ @ 0x1800E2C34
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$32 @ 0x1800E244A (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$32.c)
 *     _Microsoft::Diagnostics::ScenarioManager::ScenarioManager_::_1_::dtor$33 @ 0x1800E245D (_Microsoft--Diagnostics--ScenarioManager--ScenarioManager_--_1_--dtor$33.c)
 *     _Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies_::_1_::dtor$3 @ 0x1800E6F42 (_Microsoft--Diagnostics--ScenarioManager--FinishLoadingScenariosWithDependencies_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ScenarioDef::ScenarioDef_::_1_::dtor$5 @ 0x18010F656 (_Microsoft--Diagnostics--ScenarioDef--ScenarioDef_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioDependencyResolver::Resolve_::_1_::dtor$0 @ 0x18011740E (_Microsoft--Diagnostics--ScenarioDependencyResolver--Resolve_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ScenarioDependencyResolver::ResolveHelper_::_1_::dtor$0 @ 0x18011792B (_Microsoft--Diagnostics--ScenarioDependencyResolver--ResolveHelper_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXXZ @ 0x1800F0B54 (-clear@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>::~unordered_set<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<_GUID>>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3, 8uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::list<_GUID>::clear(a1 + 8);
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0x20uLL);
}
