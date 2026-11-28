/*
 * XREFs of NlsGetCacheUpdateCount @ 0x18006FA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NlsGetCacheUpdateCount()
{
  return *(unsigned int *)(gpServerNlsUserInfo + 1820);
}
