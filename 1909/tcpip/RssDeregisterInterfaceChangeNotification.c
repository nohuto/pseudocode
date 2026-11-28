/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C02381B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
