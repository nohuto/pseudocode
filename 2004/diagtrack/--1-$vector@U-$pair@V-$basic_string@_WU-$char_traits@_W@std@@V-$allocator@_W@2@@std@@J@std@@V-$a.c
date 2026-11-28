/*
 * XREFs of ??1?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@QEAA@XZ @ 0x1801333EC
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$1 @ 0x1802AD8A8 (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$1 @ 0x1802AFFEF (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::ResolveUserIdentifiers_::_1_::dtor$0 @ 0x1802C3360 (_Microsoft--Diagnostics--ITriggerInst--ResolveUserIdentifiers_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<std::pair<std::wstring,long>>::~vector<std::pair<std::wstring,long>>(__int64 *a1)
{
  std::vector<std::pair<std::wstring,long>>::_Tidy(a1);
}
