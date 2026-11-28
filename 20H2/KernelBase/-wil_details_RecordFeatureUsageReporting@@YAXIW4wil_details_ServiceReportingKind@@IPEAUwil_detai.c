/*
 * XREFs of ?wil_details_RecordFeatureUsageReporting@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18009C780
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18009BC50 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ArmFeatureUsageSubscriberFlushNotification @ 0x1800B3030 (ArmFeatureUsageSubscriberFlushNotification.c)
 */

void __fastcall wil_details_RecordFeatureUsageReporting(
        wil::details *a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // r8d

  v5 = (unsigned int)a1;
  if ( !a2 || a2 - 100 <= 0x31 )
    wil::details::WilApiImpl_RecordFeatureUsage(a1, a2, a3);
  if ( *a5 && !_InterlockedExchange(&g_wil_details_featureUsageCached, 1) )
    ArmFeatureUsageSubscriberFlushNotification();
  v6 = a5[1];
  if ( v6 )
    wil::details::WilApiImpl_RecordFeatureUsage((wil::details *)v5, a5[2], v6);
}
