/*
 * XREFs of ??1?$unique_ptr@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@U?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18016338C
 * Callers:
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$24 @ 0x180164094 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$25 @ 0x1801640A0 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$26 @ 0x1801640AC (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$27 @ 0x1801640B8 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$28 @ 0x1801640C4 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$28.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$1 @ 0x1801648F1 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$2 @ 0x1801648FD (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$7 @ 0x180164909 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$10 @ 0x180164915 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$11 @ 0x180164921 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$13 @ 0x18016492D (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$14 @ 0x180164939 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$15 @ 0x180164945 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$16 @ 0x180164951 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$17 @ 0x18016495D (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$18 @ 0x180164969 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$18.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$19 @ 0x180164975 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$19.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$20 @ 0x180164981 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$21 @ 0x18016498D (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$21.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$22 @ 0x180164999 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$22.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$23 @ 0x1801649A5 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$23.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$24 @ 0x1801649B1 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$24.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$25 @ 0x1801649BD (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$25.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$26 @ 0x1801649C9 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$26.c)
 *     _Microsoft::Diagnostics::IActionDef::CreateFromAgentMessage_::_1_::dtor$27 @ 0x1801649D5 (_Microsoft--Diagnostics--IActionDef--CreateFromAgentMessage_--_1_--dtor$27.c)
 * Callees:
 *     ??R?$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@Z @ 0x1801634DC (--R-$default_delete@VStopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVStop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::~unique_ptr<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::default_delete<Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef>::operator()();
  return result;
}
