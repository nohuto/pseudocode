/*
 * XREFs of GetUserDefaultLCID @ 0x180041950
 * Callers:
 *     Internal_EnumSystemLocales @ 0x1800372F0 (Internal_EnumSystemLocales.c)
 *     GetGeoInfoW @ 0x180044F80 (GetGeoInfoW.c)
 *     GetUserDefaultLangID @ 0x180081D70 (GetUserDefaultLangID.c)
 * Callees:
 *     GetSystemDefaultLCID @ 0x1800106D0 (GetSystemDefaultLCID.c)
 *     WaitForSingleObjectEx @ 0x180041E00 (WaitForSingleObjectEx.c)
 *     GetNlsTebCache @ 0x1800423B4 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x180044528 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180044A70 (OpenRegistryInternationalKeyWrapper.c)
 *     CreateEventW @ 0x1800637C0 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180071754 (NlsInitIsInteractiveUserProcess.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  HANDLE *NlsTebCache; // rbx
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  LCID *v3; // rax
  LCID result; // eax
  int v5; // ecx
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !(_DWORD)IsImpersonating )
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18026D1B4 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
        word_18026D1BA = 1;
      if ( !word_18026D1BA )
        goto LABEL_10;
    }
    else
    {
      KeyHandle = gNlsProcessLocalCache;
      if ( BasepIsSecureProcess )
        goto LABEL_10;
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
      if ( !word_18026D1BA )
        goto LABEL_10;
    }
    UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
LABEL_10:
    NlsTebCache = &gNlsProcessLocalCache;
    goto LABEL_11;
  }
  v5 = IsImpersonating - 1;
  if ( v5 )
  {
    if ( v5 == 1 )
      NlsTebCache = (HANDLE *)GetNlsTebCache(0LL);
  }
  else
  {
    NlsTebCache = (HANDLE *)GetNlsTebCache(1LL);
    NtCurrentTeb()->IsImpersonating = 2;
  }
LABEL_11:
  v3 = (LCID *)NlsTebCache[2];
  if ( !v3 )
    return GetSystemDefaultLCID();
  result = *v3;
  if ( result == 4096 )
    return 3072;
  return result;
}
