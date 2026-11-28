/*
 * XREFs of NlsCheckStaleCache @ 0x1800417FC
 * Callers:
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     NlsIsUserDefaultLocale @ 0x180041260 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideString @ 0x180041560 (GetUserOverrideString.c)
 *     GetUserDefaultCalendarId @ 0x180041F88 (GetUserDefaultCalendarId.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180041E00 (WaitForSingleObjectEx.c)
 *     UpdateNlsInfoCache @ 0x180044528 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180044A70 (OpenRegistryInternationalKeyWrapper.c)
 *     CreateEventW @ 0x1800637C0 (CreateEventW.c)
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
        word_18026D1BA = 1;
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !Event )
          Event = CreateEventW(0LL, 0, 0, 0LL);
        if ( Event )
          NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
    }
    result = (unsigned __int16)word_18026D1BA;
    if ( word_18026D1BA )
      return UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
  }
  return result;
}
