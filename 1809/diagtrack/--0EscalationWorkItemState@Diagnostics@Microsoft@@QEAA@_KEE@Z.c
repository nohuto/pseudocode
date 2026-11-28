/*
 * XREFs of ??0EscalationWorkItemState@Diagnostics@Microsoft@@QEAA@_KEE@Z @ 0x1800C6F4C
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180143184 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     ??0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800036D0 (--0CustomRequestFieldData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180040900 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItemState::EscalationWorkItemState(
        Microsoft::Diagnostics::EscalationWorkItemState *this,
        __int64 a2,
        char a3,
        char a4)
{
  __int64 v4; // r10
  __int64 v5; // r10

  *(_QWORD *)this = a2;
  *((_BYTE *)this + 17) = 0;
  *((_BYTE *)this + 19) = 0;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 1) = a2;
  *((_BYTE *)this + 16) = a3;
  *((_BYTE *)this + 18) = a4;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>((_QWORD *)this + 4);
  Microsoft::Diagnostics::CustomRequestFieldData::CustomRequestFieldData((Microsoft::Diagnostics::CustomRequestFieldData *)(v4 + 40));
  return v5;
}
