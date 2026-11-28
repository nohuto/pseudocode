/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18001422C
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001419C (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18003D9E8 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x180067D40 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePropertyCache@@@Z @ 0x1800681FC (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePro.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x180069484 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        union wil_details_FeaturePropertyCache *a1,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  const char *v10; // [rsp+20h] [rbp-48h]
  unsigned int v11[4]; // [rsp+30h] [rbp-38h]
  __int64 v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF

  v6 = wil_details_RecordUsageInPropertyCache(&v13, a1);
  v7 = 0;
  v12 = *(_QWORD *)(v6 + 16);
  *(_OWORD *)v11 = *(_OWORD *)v6;
  if ( g_wil_details_RecordSRUMFeatureUsage && (!a3 || a3 - 100 <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(a2, a3, 1u);
  if ( v11[0] )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(&wil::details::g_enabledStateManager, a2, a1);
  if ( v11[1] )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v11[2], v11[1], 0, v10);
  if ( !(_DWORD)v12 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))lambda_694cf3250e255c878c64dabf1ae2e40c_::_lambda_invoker_cdecl_);
  if ( (*(_DWORD *)a1 & 0x30) == 0x20 )
  {
    v8 = a3 | 0x80000000;
    if ( (*(_DWORD *)a1 & 4) == 0 )
      v8 = a3;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v8, 0, 0, v10);
  }
  LOBYTE(v7) = (_DWORD)v12 == 0;
  return v7;
}
