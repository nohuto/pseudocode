/*
 * XREFs of RssControlQueryScalabilityInfo @ 0x1C01A16C0
 * Callers:
 *     <none>
 * Callees:
 *     RssQueryScalabilityInfo @ 0x1C0235B78 (RssQueryScalabilityInfo.c)
 */

char RssControlQueryScalabilityInfo()
{
  if ( RssPagesLocked )
    return RssQueryScalabilityInfo();
  else
    return 0;
}
