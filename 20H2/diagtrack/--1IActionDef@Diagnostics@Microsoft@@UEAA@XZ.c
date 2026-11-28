/*
 * XREFs of ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012AF98
 * Callers:
 *     ??_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AB90 (--_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GIActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012ABD0 (--_GIActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AC10 (--_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AC50 (--_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AC90 (--_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012ACF0 (--_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStopTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AD30 (--_GStopTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AD70 (--_EGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AE00 (--_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AE60 (--_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AEB0 (--_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ESnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AEF0 (--_ESnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AF40 (--_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180130B3C (--1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180277D64 (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802787B0 (--_EStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027A3F0 (--_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027B7F0 (--_GStartSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027D7E0 (--_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027F4B0 (--_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802860D0 (--_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180289C90 (--_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180291B20 (--_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180298400 (--_EGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18029DB20 (--_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef_::_1_::dtor$0 @ 0x1802B54DF (_Microsoft--Diagnostics--RunExeHelperDef--RunExeHelperDef_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IActionDef::~IActionDef(char **this)
{
  *this = (char *)&Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate(this + 8);
  std::wstring::_Tidy_deallocate(this + 3);
}
