/*
 * XREFs of ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180117210
 * Callers:
 *     ??_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801171D0 (--_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x1801F1810 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ??_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F5700 (--_EAgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$5 @ 0x1802C0398 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$5.c)
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@_KV?$bitset@$03@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$bitset@$03@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18002768C (--1-$_Hash@V-$_Umap_traits@_KV-$bitset@$03@std@@V-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@AEAAXXZ @ 0x18005F2C0 (-_Tidy@-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18015D558 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioDef::~ScenarioDef(Microsoft::Diagnostics::ScenarioDef *this)
{
  char *v2; // rcx
  __int64 v3; // rbx

  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioDef::`vftable';
  if ( (((_WORD)dword_180382AD6 - 2) & 0xFFFD) != 0
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1803829F0 + 1, 0LL, 0LL) )
  {
    v3 = (__int64)*(&xmmword_1803829F0 + 1);
    std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovEventSerializer *)((char *)*(&xmmword_1803829F0 + 1) + 56));
    --*(_DWORD *)(v3 + 432);
    std::_Mutex_base::unlock((std::_Mutex_base *)(v3 + 56));
  }
  std::vector<std::wstring_view>::_Tidy((__int64)this + 544);
  std::vector<std::wstring_view>::_Tidy((__int64)this + 520);
  std::vector<std::wstring_view>::_Tidy((__int64)this + 496);
  v2 = (char *)*((_QWORD *)this + 55);
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 57) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL));
    *((_QWORD *)this + 55) = 0LL;
    *((_QWORD *)this + 56) = 0LL;
    *((_QWORD *)this + 57) = 0LL;
  }
  `eh vector destructor iterator'(
    (char *)this + 280,
    0x30uLL,
    2uLL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  std::_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>::~_Hash<std::_Umap_traits<unsigned __int64,std::bitset<4>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::bitset<4>>>,0>>((__int64)this + 208);
  std::wstring::_Tidy_deallocate((__int64)this + 168);
  std::wstring::_Tidy_deallocate((__int64)this + 136);
  std::wstring::_Tidy_deallocate((__int64)this + 104);
  std::wstring::_Tidy_deallocate((__int64)this + 72);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
