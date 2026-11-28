/*
 * XREFs of ??1EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801F4F38
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1800D2E80 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18014530C (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteImpl_::_1_::dtor$2 @ 0x1802B142A (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteImpl_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::dtor$2 @ 0x1802B6275 (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::dtor$4 @ 0x1802B6287 (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--dtor$4.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180019ECC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??R?$default_delete@VJsonBuilder@@@std@@QEBAXPEAVJsonBuilder@@@Z @ 0x1801EBF44 (--R-$default_delete@VJsonBuilder@@@std@@QEBAXPEAVJsonBuilder@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItemState::~EscalationWorkItemState(void **this)
{
  __int64 v2; // rcx
  void **v3; // rdx

  std::wstring::_Tidy_deallocate((__int64)(this + 27));
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this + 26);
  std::wstring::_Tidy_deallocate((__int64)(this + 19));
  v3 = (void **)this[8];
  if ( v3 )
    std::default_delete<JsonBuilder>::operator()(v2, v3);
  std::wstring::_Tidy_deallocate((__int64)(this + 4));
}
