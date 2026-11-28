/*
 * XREFs of NlsCheckStaleCache @ 0x180038FD0
 * Callers:
 *     GetUserDefaultLCID @ 0x1800097C0 (GetUserDefaultLCID.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180017980 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x18000A318 (OpenRegistryInternationalKeyWrapper.c)
 *     UpdateNlsInfoCache @ 0x18000B220 (UpdateNlsInfoCache.c)
 *     WaitForSingleObjectEx @ 0x180039130 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x1800544E0 (CreateEventW.c)
 *     ResetEvent @ 0x1800595D0 (ResetEvent.c)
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
        word_18023F4FA = 1;
      }
    }
    if ( !Event )
      word_18023F4FA = 1;
    if ( word_18023F4FA )
      UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
  }
}
