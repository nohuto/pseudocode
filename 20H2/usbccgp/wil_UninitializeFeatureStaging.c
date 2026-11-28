/*
 * XREFs of wil_UninitializeFeatureStaging @ 0x1C0022008
 * Callers:
 *     USBC_DriverUnload @ 0x1C002A570 (USBC_DriverUnload.c)
 * Callees:
 *     <none>
 */

NTSTATUS wil_UninitializeFeatureStaging()
{
  NTSTATUS result; // eax

  if ( WPP_MAIN_CB.Queue.ListEntry.Flink )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification(WPP_MAIN_CB.Queue.ListEntry.Flink);
    WPP_MAIN_CB.Queue.ListEntry.Flink = 0LL;
  }
  return result;
}
