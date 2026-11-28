/*
 * XREFs of ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x18022B070
 * Callers:
 *     <none>
 * Callees:
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x180055750 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::DisableProvider(TRACEHANDLE *this, const struct _GUID *a2)
{
  Microsoft::Diagnostics::EtwSession::StopConsumingGuid(this + 36, a2, 0LL);
}
