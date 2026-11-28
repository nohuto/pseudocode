/*
 * XREFs of ??1ScenarioDependencyResolver@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E2D8C
 * Callers:
 *     ?FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenarioStorageState@23@@Z @ 0x1800E6BB8 (-FinishLoadingScenariosWithDependencies@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAUScenario.c)
 *     _Microsoft::Diagnostics::ScenarioManager::FinishLoadingScenariosWithDependencies_::_1_::dtor$0 @ 0x1800E6F4E (_Microsoft--Diagnostics--ScenarioManager--FinishLoadingScenariosWithDependencies_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXXZ @ 0x1800F0B54 (-clear@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioDependencyResolver::~ScenarioDependencyResolver(
        Microsoft::Diagnostics::ScenarioDependencyResolver *this)
{
  char *v2; // rcx
  char *v3; // rcx
  char *v4; // rcx

  v2 = (char *)*((_QWORD *)this + 16);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 18) - (_QWORD)v2) >> 5, 0x20uLL);
    *((_QWORD *)this + 16) = 0LL;
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
  v3 = (char *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    std::_Deallocate(v3, (__int64)(*((_QWORD *)this + 13) - (_QWORD)v3) >> 3, 8uLL);
    *((_QWORD *)this + 11) = 0LL;
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
  }
  std::list<_GUID>::clear((char *)this + 72);
  std::_Deallocate(*((char **)this + 9), 1uLL, 0x20uLL);
  v4 = (char *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    std::_Deallocate(v4, (__int64)(*((_QWORD *)this + 5) - (_QWORD)v4) >> 3, 8uLL);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  std::list<_GUID>::clear((char *)this + 8);
  std::_Deallocate(*((char **)this + 1), 1uLL, 0x20uLL);
}
