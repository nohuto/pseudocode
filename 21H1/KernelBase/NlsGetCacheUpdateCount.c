/*
 * XREFs of NlsGetCacheUpdateCount @ 0x18006E370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NlsGetCacheUpdateCount()
{
  return *(unsigned int *)(gpServerNlsUserInfo + 1656);
}
