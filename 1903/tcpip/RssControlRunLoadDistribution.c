/*
 * XREFs of RssControlRunLoadDistribution @ 0x1C00BEC50
 * Callers:
 *     <none>
 * Callees:
 *     RssRunLoadDistribution @ 0x1C02581E0 (RssRunLoadDistribution.c)
 */

__int64 RssControlRunLoadDistribution()
{
  __int64 result; // rax

  if ( RssPagesLocked )
    return RssRunLoadDistribution();
  return result;
}
