/*
 * XREFs of RssDeregisterInterfaceChangeNotification @ 0x1C0237D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssDeregisterInterfaceChangeNotification()
{
  ExReleaseRundownProtection(&RssNsiProviderReference);
}
