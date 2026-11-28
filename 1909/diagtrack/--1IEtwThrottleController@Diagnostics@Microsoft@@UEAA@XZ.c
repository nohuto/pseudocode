/*
 * XREFs of ??1IEtwThrottleController@Diagnostics@Microsoft@@UEAA@XZ @ 0x180006070
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$1 @ 0x1801B39C2 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$1 @ 0x1801BE335 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IEtwThrottleController::~IEtwThrottleController(
        Microsoft::Diagnostics::IEtwThrottleController *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IManagedHost::`vftable';
}
