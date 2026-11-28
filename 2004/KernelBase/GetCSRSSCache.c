/*
 * XREFs of GetCSRSSCache @ 0x180024D68
 * Callers:
 *     GetUserDefaultLCID @ 0x180021540 (GetUserDefaultLCID.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x180019528 (UpdateNlsInfoCache.c)
 */

HANDLE *GetCSRSSCache()
{
  if ( dword_18028D1B0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
    word_18028D1B6 = 1;
  if ( word_18028D1B6 )
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
  return &gNlsProcessLocalCache;
}
