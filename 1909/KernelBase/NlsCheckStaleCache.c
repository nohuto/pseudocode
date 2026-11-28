/*
 * XREFs of NlsCheckStaleCache @ 0x1800418CC
 * Callers:
 *     CompareStringA @ 0x18003C9A0 (CompareStringA.c)
 *     NlsIsUserDefaultLocale @ 0x180041330 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideString @ 0x180041630 (GetUserOverrideString.c)
 *     GetUserDefaultCalendarId @ 0x180042058 (GetUserDefaultCalendarId.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180041ED0 (WaitForSingleObjectEx.c)
 *     UpdateNlsInfoCache @ 0x1800447F8 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180044D40 (OpenRegistryInternationalKeyWrapper.c)
 *     CreateEventW @ 0x180063F80 (CreateEventW.c)
 */

__int64 NlsCheckStaleCache()
{
  __int64 result; // rax
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  result = (__int64)gNlsProcessLocalCache;
  KeyHandle = gNlsProcessLocalCache;
  if ( !BasepIsSecureProcess )
  {
    if ( gNlsProcessLocalCache || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
    {
      if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
      {
        word_18026D1DA = 1;
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !Event )
          Event = CreateEventW(0LL, 0, 0, 0LL);
        if ( Event )
          NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
    }
    result = (unsigned __int16)word_18026D1DA;
    if ( word_18026D1DA )
      return UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
  }
  return result;
}
