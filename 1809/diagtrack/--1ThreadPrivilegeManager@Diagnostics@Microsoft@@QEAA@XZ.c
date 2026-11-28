/*
 * XREFs of ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18021AFB8
 * Callers:
 *     ?LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C89AC (-LiveDumpKernel@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     ?EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800CBEBC (-EventUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::MetadataEngine::EventUpdateThreadProc_::_1_::dtor$0 @ 0x1800CC129 (_Microsoft--Diagnostics--MetadataEngine--EventUpdateThreadProc_--_1_--dtor$0.c)
 *     ?QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInfo@123@AEAVAppIdKey@23@@Z @ 0x1800FC990 (-QueryRunningProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@CA_NAEBUProcessKey@@AEAUProcessInf.c)
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012B5AC (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::MatchEngine::StartMatchEngine_::_1_::dtor$0 @ 0x18012BB93 (_Microsoft--Diagnostics--MatchEngine--StartMatchEngine_--_1_--dtor$0.c)
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801A8098 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtlProcessingThreadProc_::_1_::dtor$0 @ 0x1801A854A (_Microsoft--Diagnostics--ETWConsumer--EtlProcessingThreadProc_--_1_--dtor$0.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801AA988 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::dtor$3 @ 0x1801AAE37 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--dtor$3.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801B7B30 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::ListenerThreadProc_::_1_::dtor$2 @ 0x1801B7F5B (_Microsoft--Diagnostics--AgentETWConsumer--ListenerThreadProc_--_1_--dtor$2.c)
 *     ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180250C10 (-Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     _Microsoft::Diagnostics::GetKernelDumpActionDef::Execute_::_1_::dtor$3 @ 0x18025147D (_Microsoft--Diagnostics--GetKernelDumpActionDef--Execute_--_1_--dtor$3.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003DDA8 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180045AC4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

void __fastcall Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager(void **this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    this,
    0LL);
  if ( *((_BYTE *)this + 8) )
  {
    if ( !RevertToSelf() )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x11,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\threadprivilegemanager.cpp",
        v2);
      __debugbreak();
    }
    *((_BYTE *)this + 8) = 0;
  }
  if ( (char *)*this - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(*this);
}
