/*
 * XREFs of ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180131D68
 * Callers:
 *     ??_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180131960 (--_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GIActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801319A0 (--_GIActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801319E0 (--_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180131A20 (--_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180131A60 (--_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180131AC0 (--_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStopTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180131B00 (--_GStopTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180131B40 (--_EGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180131BD0 (--_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180131C30 (--_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180131C80 (--_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ESnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180131CC0 (--_ESnapSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180131D10 (--_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180135CAC (--1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180276994 (--1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802773E0 (--_EStartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180279020 (--_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027A420 (--_GStartSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027C410 (--_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027E0E0 (--_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180284D00 (--_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802888C0 (--_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180290750 (--_GSnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180297030 (--_EGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18029C750 (--_GNotifyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef_::_1_::dtor$0 @ 0x1802B4D9E (_Microsoft--Diagnostics--RunExeHelperDef--RunExeHelperDef_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IActionDef::~IActionDef(Microsoft::Diagnostics::IActionDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  std::wstring::_Tidy_deallocate((__int64)this + 24);
}
