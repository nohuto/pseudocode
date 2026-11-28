/*
 * XREFs of GetCSRSSCache @ 0x1800263D8
 * Callers:
 *     GetUserDefaultLCID @ 0x180022BB0 (GetUserDefaultLCID.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x18001AB98 (UpdateNlsInfoCache.c)
 */

HANDLE *GetCSRSSCache()
{
  if ( dword_1802B9230 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
    word_1802B9236 = 1;
  if ( word_1802B9236 )
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
  return &gNlsProcessLocalCache;
}
