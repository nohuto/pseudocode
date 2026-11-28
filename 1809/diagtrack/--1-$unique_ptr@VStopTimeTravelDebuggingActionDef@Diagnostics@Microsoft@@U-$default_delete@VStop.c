/*
 * XREFs of ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013DEB4
 * Callers:
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$24 @ 0x18013EA87 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$25 @ 0x18013EA93 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$26 @ 0x18013EA9F (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$27 @ 0x18013EAAB (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$28 @ 0x18013EAB7 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$1 @ 0x18013F25D (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$2 @ 0x18013F269 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$7 @ 0x18013F275 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$10 @ 0x18013F281 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$11 @ 0x18013F28D (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$13 @ 0x18013F299 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$14 @ 0x18013F2A5 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$15 @ 0x18013F2B1 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$16 @ 0x18013F2BD (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$17 @ 0x18013F2C9 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$18 @ 0x18013F2D5 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$19 @ 0x18013F2E1 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$20 @ 0x18013F2ED (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$21 @ 0x18013F2F9 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$22 @ 0x18013F305 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$23 @ 0x18013F311 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$24 @ 0x18013F31D (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$25 @ 0x18013F329 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::GetAgentScenarioTriggers_::_1_::dtor$2 @ 0x1801B7AE7 (_Microsoft--Diagnostics--AgentETWConsumer--GetAgentScenarioTriggers_--_1_--dtor$2.c)
 * Callees:
 *     ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x18013DF98 (--R-$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()();
  return result;
}
