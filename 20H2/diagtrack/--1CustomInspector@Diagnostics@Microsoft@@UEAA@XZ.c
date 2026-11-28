/*
 * XREFs of ??1CustomInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802715B4
 * Callers:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x180270DD4 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@_WU-$char_trait_ea_180270DD4.c)
 *     ??_ECustomInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180271670 (--_ECustomInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18027183C (-CreateCustomInspectorMap@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CA-AV-$map@V-$basic_str.c)
 *     _Microsoft::Diagnostics::RunExeWithArgsActionDef::CreateCustomInspectorMap_::_1_::dtor$2 @ 0x1802CA78D (_Microsoft--Diagnostics--RunExeWithArgsActionDef--CreateCustomInspectorMap_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x1800B93CC (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::CustomInspector::~CustomInspector(
        Microsoft::Diagnostics::CustomInspector *this,
        __int64 a2)
{
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 8, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
