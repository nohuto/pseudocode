/*
 * XREFs of ??1EscalationWorkItemState@IActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180024584
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18010B444 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$2 @ 0x18010CD1F (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$2.c)
 *     ?ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ @ 0x18011C9E0 (-ExecuteImpl@SetupWorkItem@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::SetupWorkItem::ExecuteImpl_::_1_::dtor$0 @ 0x18011CF29 (_Microsoft--Diagnostics--SetupWorkItem--ExecuteImpl_--_1_--dtor$0.c)
 *     ?ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1801D8D00 (-ExecuteForAgent@StartTraceActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string@GU-$char_traits.c)
 *     _Microsoft::Diagnostics::StartTraceActionDef::ExecuteForAgent_::_1_::dtor$13 @ 0x1801D953F (_Microsoft--Diagnostics--StartTraceActionDef--ExecuteForAgent_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::StartTraceActionDef::ExecuteForAgent_::_1_::dtor$20 @ 0x1801D9587 (_Microsoft--Diagnostics--StartTraceActionDef--ExecuteForAgent_--_1_--dtor$20.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180005FC4 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 */

void __fastcall Microsoft::Diagnostics::IActionDef::EscalationWorkItemState::~EscalationWorkItemState(
        Microsoft::Diagnostics::IActionDef::EscalationWorkItemState *this)
{
  std::wstring::~wstring((unsigned __int64 *)this + 3);
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)this + 2);
}
