/*
 * XREFs of NlsCheckStaleCache @ 0x180040D30
 * Callers:
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     NlsIsUserDefaultLocale @ 0x18003CA50 (NlsIsUserDefaultLocale.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetUserOverrideString @ 0x18003CF40 (GetUserOverrideString.c)
 *     GetUserDefaultLCID @ 0x18003D450 (GetUserDefaultLCID.c)
 * Callees:
 *     CreateEventW @ 0x1800222D0 (CreateEventW.c)
 *     UpdateNlsInfoCache @ 0x18003E828 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18003ED70 (OpenRegistryInternationalKeyWrapper.c)
 *     WaitForSingleObjectEx @ 0x180040EA0 (WaitForSingleObjectEx.c)
 *     ResetEvent @ 0x180041230 (ResetEvent.c)
 */

void NlsCheckStaleCache()
{
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  KeyHandle = gNlsProcessLocalCache;
  if ( !BasepIsSecureProcess )
  {
    if ( gNlsProcessLocalCache || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
    {
      if ( !Event )
      {
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !Event )
          Event = CreateEventW(0LL, 1, 1, 0LL);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
      if ( Event && !WaitForSingleObjectEx(Event, 0, 0) )
      {
        ResetEvent(Event);
        NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 4u, 1u, 0LL, 0, 1u);
        word_18026843A = 1;
      }
    }
    if ( !Event )
      word_18026843A = 1;
    if ( word_18026843A )
      UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
  }
}
