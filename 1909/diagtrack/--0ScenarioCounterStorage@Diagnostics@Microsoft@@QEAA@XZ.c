/*
 * XREFs of ??0ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012E9D8
 * Callers:
 *     ??$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VScenarioCounterStorage@Diagnostics@Microsoft@@U?$default_delete@VScenarioCounterStorage@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007A74C (--$make_unique@VScenarioCounterStorage@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VSc.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013B94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800428F8 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UScenarioCounters@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18005E3B4 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UScenarioCounters@Diagnostics@Microsoft.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::ScenarioCounterStorage *__fastcall Microsoft::Diagnostics::ScenarioCounterStorage::ScenarioCounterStorage(
        Microsoft::Diagnostics::ScenarioCounterStorage *this)
{
  int v2; // eax
  int v4; // [rsp+20h] [rbp-38h]
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8), 258);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 11) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::ScenarioCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCounters>>,0>>::_Buyheadnode();
  v5 = *(_OWORD *)&off_1802A0150;
  v2 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v5, (HKEY *)this, 0LL, v4, 0);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      12LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)(unsigned int)v2);
  return this;
}
