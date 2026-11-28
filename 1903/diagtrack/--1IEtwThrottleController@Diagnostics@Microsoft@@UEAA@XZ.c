/*
 * XREFs of ??1IEtwThrottleController@Diagnostics@Microsoft@@UEAA@XZ @ 0x180005E90
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$1 @ 0x1801B3D8B (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$1 @ 0x1801BE4E5 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::IEtwThrottleController::~IEtwThrottleController(
        Microsoft::Diagnostics::IEtwThrottleController *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IManagedHost::`vftable';
}
