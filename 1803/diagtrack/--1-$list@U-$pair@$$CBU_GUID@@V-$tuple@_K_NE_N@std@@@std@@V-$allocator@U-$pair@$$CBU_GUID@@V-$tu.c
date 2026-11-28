/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800E29C8
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioManager::CoalesceSelfDiagnosisProfiles_::_1_::dtor$20 @ 0x1800E552C (_Microsoft--Diagnostics--ScenarioManager--CoalesceSelfDiagnosisProfiles_--_1_--dtor$20.c)
 *     _std::make_unique_Microsoft::Diagnostics::SelfDiagProfile_0__::_1_::dtor$11 @ 0x18010F361 (_std--make_unique_Microsoft--Diagnostics--SelfDiagProfile_0__--_1_--dtor$11.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::list<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>::~list<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>(
        __int64 a1)
{
  char *v2; // r9
  char *v3; // rcx
  char *v4; // rbx

  v2 = **(char ***)a1;
  **(_QWORD **)a1 = *(_QWORD *)a1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  v3 = *(char **)a1;
  if ( v2 != v3 )
  {
    do
    {
      v4 = *(char **)v2;
      std::_Deallocate(v2, 1uLL, 0x30uLL);
      v3 = *(char **)a1;
      v2 = v4;
    }
    while ( v4 != *(char **)a1 );
  }
  std::_Deallocate(v3, 1uLL, 0x30uLL);
}
