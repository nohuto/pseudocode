/*
 * XREFs of ?CanReportToXbox@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@AEBA_NVXboxCacheStorageThresholds@23@AEAUWNF_STORAGE_ERROR_DATA@@@Z @ 0x180230C34
 * Callers:
 *     ?OnEventStoreUsageChanged@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEventStore@23@@Z @ 0x180231DA0 (-OnEventStoreUsageChanged@XboxToastEventStoreUsageCallback@Diagnostics@Microsoft@@UEAAXAEBVIEven.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::XboxToastEventStoreUsageCallback::CanReportToXbox(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3)
{
  char result; // al

  if ( a2 <= *(_DWORD *)(a1 + 8) || a2 == 65 )
    return 0;
  result = 1;
  if ( a2 == 95 )
    *a3 = 2;
  else
    *a3 = a2 == 90;
  return result;
}
