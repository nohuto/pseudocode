/*
 * XREFs of NlsGetCacheUpdateCount @ 0x180074950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 NlsGetCacheUpdateCount()
{
  return *(unsigned int *)(gpServerNlsUserInfo + 1656);
}
