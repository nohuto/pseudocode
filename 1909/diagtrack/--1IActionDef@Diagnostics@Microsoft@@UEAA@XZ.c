/*
 * XREFs of ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801633A8
 * Callers:
 *     ??_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180163640 (--_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef_::_1_::dtor$2 @ 0x18024C885 (_Microsoft--Diagnostics--RunExeWithArgsActionDef--RunExeWithArgsActionDef_--_1_--dtor$2.c)
 *     ??_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18024CA90 (--_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18024CAE0 (--_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802570F4 (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180257C30 (--_EStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180259BE0 (--_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18025B270 (--_GStartSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18025D4A0 (--_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18025E470 (--_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18025F370 (--_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180264740 (--_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180268A60 (--_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18026A960 (--_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18026E360 (--_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802716F0 (--_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180273970 (--_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180275990 (--_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027A100 (--_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027D2E0 (--_EGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027E220 (--_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IActionDef::~IActionDef(Microsoft::Diagnostics::IActionDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  std::wstring::_Tidy_deallocate((__int64)this + 24);
}
