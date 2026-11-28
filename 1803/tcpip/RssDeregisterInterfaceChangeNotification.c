/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C0213D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
