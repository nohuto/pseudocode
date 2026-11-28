/*
 * XREFs of NlsGetCacheUpdateCount @ 0x18005F330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NlsGetCacheUpdateCount()
{
  return *(unsigned int *)(gpServerNlsUserInfo + 2012);
}
