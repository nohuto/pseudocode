/*
 * XREFs of ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801637CC
 * Callers:
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$24 @ 0x180164494 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$25 @ 0x1801644A0 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$26 @ 0x1801644AC (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$27 @ 0x1801644B8 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$28 @ 0x1801644C4 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$1 @ 0x180164CF1 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$2 @ 0x180164CFD (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$7 @ 0x180164D09 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$10 @ 0x180164D15 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$11 @ 0x180164D21 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$13 @ 0x180164D2D (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$14 @ 0x180164D39 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$15 @ 0x180164D45 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$16 @ 0x180164D51 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$17 @ 0x180164D5D (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$18 @ 0x180164D69 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$19 @ 0x180164D75 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$20 @ 0x180164D81 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$21 @ 0x180164D8D (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$22 @ 0x180164D99 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$23 @ 0x180164DA5 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$24 @ 0x180164DB1 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$25 @ 0x180164DBD (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$26 @ 0x180164DC9 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$27 @ 0x180164DD5 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$27.c)
 * Callees:
 *     ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x1801638E0 (--R-$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()();
  return result;
}
