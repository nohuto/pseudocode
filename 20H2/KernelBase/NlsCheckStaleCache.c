/*
 * XREFs of NlsCheckStaleCache @ 0x18007D61C
 * Callers:
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x18001A738 (OpenRegistryInternationalKeyWrapper.c)
 *     UpdateNlsInfoCache @ 0x18001AB98 (UpdateNlsInfoCache.c)
 *     WaitForSingleObjectEx @ 0x180023040 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x18002B9C0 (CreateEventW.c)
 */

void NlsCheckStaleCache()
{
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  KeyHandle = gNlsProcessLocalCache;
  if ( !BasepIsSecureProcess )
  {
    if ( gNlsProcessLocalCache || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
    {
      if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
      {
        word_1802B9236 = 1;
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
        if ( !Event )
          Event = CreateEventW(0LL, 0, 0, 0LL);
        if ( Event )
          NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      }
    }
    if ( word_1802B9236 )
      UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
  }
}
