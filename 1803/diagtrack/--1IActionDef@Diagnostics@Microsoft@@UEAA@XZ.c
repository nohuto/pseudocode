/*
 * XREFs of ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A8398
 * Callers:
 *     ??1GetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800245B4 (--1GetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D2180 (--_EGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D3CC0 (--_EGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D5280 (--_EGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D7A50 (--_ESnapTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801D8CB0 (--_GStartTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DB0D0 (--_EGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DB6B0 (--_GSnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DBFA0 (--_GToggleTraceActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801DDB60 (--_EToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E1BA0 (--_GDelayActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E2440 (--_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E2F70 (--_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E3AD0 (--_GCreateSifActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExeHelperDef_::_1_::dtor$1 @ 0x1801E6D41 (_Microsoft--Diagnostics--RunExeHelperDef--RunExeHelperDef_--_1_--dtor$1.c)
 *     ??1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801E6FB0 (--1RunExeHelperDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801E72B0 (--_ERunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801EC190 (--_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801EC910 (--_GGetKernelDumpActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IActionDef::~IActionDef(Microsoft::Diagnostics::IActionDef *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IActionDef::`vftable';
  std::wstring::_Tidy_deallocate((__int64)this + 80);
  std::wstring::_Tidy_deallocate((__int64)this + 40);
}
