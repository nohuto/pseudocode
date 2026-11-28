/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEATwil_details_FeaturePropertyCache@@IW4wil_details_ServiceReportingKind@@I_K@Z @ 0x18000D884
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000D7F8 (-ReportUsageToService@details@wil@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_.c)
 * Callees:
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x180003840 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     _guard_dispatch_icall_nop @ 0x18000DE40 (_guard_dispatch_icall_nop.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x180015C34 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePropertyCache@@@Z @ 0x180018228 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePro.c)
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        union wil_details_FeaturePropertyCache *a1,
        unsigned int a2,
        unsigned int a3)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  void (*v8)(unsigned int, unsigned int, unsigned int, const char *); // rax
  void (*v9)(unsigned int, unsigned int, unsigned int, const char *); // rax
  __int64 v10; // rdx
  __int128 v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  __int64 v14; // [rsp+48h] [rbp-20h] BYREF

  v6 = wil_details_RecordUsageInPropertyCache((__int64)&v14, a1, a3);
  v7 = 0;
  v13 = *(_QWORD *)(v6 + 16);
  v12 = *(_OWORD *)v6;
  if ( g_wil_details_RecordSRUMFeatureUsage && (!a3 || a3 - 100 <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(a2, a3, 1u);
  if ( (_DWORD)v12 )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(&wil::details::g_enabledStateManager, a2, a1);
  if ( DWORD1(v12) )
  {
    v8 = g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage || (v8 = g_wil_details_apiRecordFeatureUsage) != 0LL )
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v8)(a2, DWORD2(v12), DWORD1(v12), 0LL);
  }
  if ( !(_DWORD)v13 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      lambda_694cf3250e255c878c64dabf1ae2e40c_::_lambda_invoker_cdecl_);
  if ( (*(_DWORD *)a1 & 0x30) == 0x20 )
  {
    v9 = g_wil_details_internalRecordFeatureUsage;
    v10 = a3;
    LODWORD(v10) = a3 | 0x80000000;
    if ( (*(_DWORD *)a1 & 4) == 0 )
      v10 = a3;
    if ( g_wil_details_internalRecordFeatureUsage || (v9 = g_wil_details_apiRecordFeatureUsage) != 0LL )
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))v9)(a2, v10, 0LL, 0LL);
  }
  LOBYTE(v7) = (_DWORD)v13 == 0;
  return v7;
}
