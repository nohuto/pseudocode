/*
 * XREFs of RssControlRunLoadDistribution @ 0x1C008E830
 * Callers:
 *     <none>
 * Callees:
 *     RssRunLoadDistribution @ 0x1C0233100 (RssRunLoadDistribution.c)
 */

__int64 RssControlRunLoadDistribution()
{
  __int64 result; // rax

  if ( RssPagesLocked )
    return RssRunLoadDistribution();
  return result;
}
