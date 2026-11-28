/*
 * XREFs of ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x1800F5C18
 * Callers:
 *     ?wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18003C80C (-wil_details_FeatureReporting_ReportUsageToServiceDirect@@YAHPEAUwil_details_FeatureReportingCac.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18000533C (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     GetProcAddressForCaller @ 0x180005370 (GetProcAddressForCaller.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(int a1, __int16 a2, int a3)
{
  int (*ProcAddressForCaller)(struct _RTL_FEATURE_USAGE_REPORT *); // rax
  HINSTANCE NtDllModuleHandle; // rax
  PVOID *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+48h] [rbp+20h] BYREF
  __int16 v8; // [rsp+4Ch] [rbp+24h]
  __int16 v9; // [rsp+4Eh] [rbp+26h]

  v9 = 0;
  v7 = a1;
  v8 = a2;
  if ( a3 )
    v9 |= 1u;
  ProcAddressForCaller = g_wil_details_pfnRtlNotifyFeatureUsage;
  if ( g_wil_details_pfnRtlNotifyFeatureUsage )
    return ((__int64 (__fastcall *)(int *))ProcAddressForCaller)(&v7);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  ProcAddressForCaller = (int (*)(struct _RTL_FEATURE_USAGE_REPORT *))GetProcAddressForCaller(
                                                                        NtDllModuleHandle,
                                                                        "RtlNotifyFeatureUsage",
                                                                        retaddr);
  g_wil_details_pfnRtlNotifyFeatureUsage = ProcAddressForCaller;
  if ( ProcAddressForCaller )
    return ((__int64 (__fastcall *)(int *))ProcAddressForCaller)(&v7);
  else
    return 3221225785LL;
}
