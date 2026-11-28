/*
 * XREFs of ?wil_details_RecordFeatureUsageReporting@@YAXIW4wil_details_ServiceReportingKind@@IPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18008FBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18008F1C0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ArmFeatureUsageSubscriberFlushNotification @ 0x1800918B0 (ArmFeatureUsageSubscriberFlushNotification.c)
 */

void __fastcall wil_details_RecordFeatureUsageReporting(
        wil::details *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned int v5; // edi
  __int64 v6; // r8
  unsigned int v7; // edx

  v5 = (unsigned int)a1;
  if ( !a4 )
  {
    v7 = a5[2] | 0x80000000;
    if ( !a5[5] )
      v7 = a5[2];
    v6 = 0LL;
    goto LABEL_13;
  }
  if ( !a2 || a2 - 100 <= 0x31 )
    wil::details::WilApiImpl_RecordFeatureUsage(a1, a2, a3);
  if ( *a5 )
  {
    if ( !_InterlockedExchange(&g_wil_details_featureUsageCached, 1) )
      ArmFeatureUsageSubscriberFlushNotification();
  }
  v6 = (unsigned int)a5[1];
  if ( (_DWORD)v6 )
  {
    v7 = a5[2];
    a1 = (wil::details *)v5;
LABEL_13:
    wil::details::WilApiImpl_RecordFeatureUsage(a1, v7, v6);
  }
}
