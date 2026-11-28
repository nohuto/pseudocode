/*
 * XREFs of ??1?$stack@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@2@@std@@QEAA@XZ @ 0x18013D234
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::dtor$5 @ 0x18013EC9D (_Microsoft--Diagnostics--ScenarioStorageSql--ProcessScenarios_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ScenarioParsingState::ScenarioParsingState_::_1_::dtor$3 @ 0x1801601C5 (_Microsoft--Diagnostics--ScenarioParsingState--ScenarioParsingState_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?pop_back@?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18011D200 (-pop_back@-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char.c)
 */

void __fastcall std::stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::~stack<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>,std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>>(
        void **a1)
{
  char *v2; // rdi
  void *v3; // rcx
  void *v4; // rcx

  while ( a1[4] )
    std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::pop_back(a1);
  v2 = (char *)a1[2];
  while ( v2 )
  {
    v3 = (void *)*((_QWORD *)a1[1] + (_QWORD)--v2);
    if ( v3 )
      std::_Deallocate<16,0>(v3, 0x28uLL);
  }
  v4 = a1[1];
  if ( v4 )
    std::_Deallocate<16,0>(v4, 8LL * (_QWORD)a1[2]);
  a1[2] = 0LL;
  a1[1] = 0LL;
  std::_Deallocate<16,0>(*a1, 0x10uLL);
  *a1 = 0LL;
}
