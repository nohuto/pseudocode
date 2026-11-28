/*
 * XREFs of GetCSRSSCache @ 0x180024968
 * Callers:
 *     GetUserDefaultLCID @ 0x180021140 (GetUserDefaultLCID.c)
 * Callees:
 *     UpdateNlsInfoCache @ 0x180019438 (UpdateNlsInfoCache.c)
 */

HANDLE *GetCSRSSCache()
{
  if ( dword_18028D170 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
    word_18028D176 = 1;
  if ( word_18028D176 )
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
  return &gNlsProcessLocalCache;
}
