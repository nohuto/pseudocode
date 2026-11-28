/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x180032E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x180031578 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePropertyCache@@@Z @ 0x180032720 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIAEATwil_details_FeaturePro.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180034D38 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        wil::details *a1,
        unsigned int a2,
        unsigned int a3,
        union wil_details_FeaturePropertyCache *a4,
        _DWORD *a5)
{
  unsigned int v6; // edi
  unsigned int v7; // r9d
  unsigned int v8; // r8d
  unsigned int v9; // edx
  const char *v10; // [rsp+20h] [rbp-8h]

  v6 = (unsigned int)a1;
  v7 = a3;
  if ( a4 )
  {
    if ( g_wil_details_RecordSRUMFeatureUsage && (!a2 || a2 - 100 <= 0x31) )
      g_wil_details_RecordSRUMFeatureUsage((unsigned int)a1, a2, a3);
    if ( *a5 )
      wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        (char *)&wil::details::g_enabledStateManager,
        v6,
        a4);
    v8 = a5[1];
    if ( v8 )
      wil::details::WilApi_RecordFeatureUsage((wil::details *)v6, a5[2], v8, v7, v10);
    if ( !a5[4] )
      wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
        (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
        (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)lambda_694cf3250e255c878c64dabf1ae2e40c_::_lambda_invoker_cdecl_);
  }
  else
  {
    v9 = a5[2] | 0x80000000;
    if ( !a5[5] )
      v9 = a5[2];
    wil::details::WilApi_RecordFeatureUsage(a1, v9, 0, a3, v10);
  }
}
