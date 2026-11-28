/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800893D0
 * Callers:
 *     _Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager_::_1_::dtor$2 @ 0x18018D093 (_Microsoft--Diagnostics--TimeTravelDebuggingManager--TimeTravelDebuggingManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::Execute_::_1_::dtor$9 @ 0x180234257 (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--Execute_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::dtor$3 @ 0x180235D7A (_Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::dtor$5 @ 0x180235D86 (_Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Destroy(__int64 a1)
{
  return std::wstring::_Tidy_deallocate(a1 + 24);
}
