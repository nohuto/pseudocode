/*
 * XREFs of RssControlQueryScalabilityInfo @ 0x1C00CDFF0
 * Callers:
 *     <none>
 * Callees:
 *     RssQueryScalabilityInfo @ 0x1C0258B90 (RssQueryScalabilityInfo.c)
 */

char RssControlQueryScalabilityInfo()
{
  if ( RssPagesLocked )
    return RssQueryScalabilityInfo();
  else
    return 0;
}
