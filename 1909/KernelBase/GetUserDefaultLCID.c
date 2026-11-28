/*
 * XREFs of GetUserDefaultLCID @ 0x180041A20
 * Callers:
 *     Internal_EnumSystemLocales @ 0x1800374D0 (Internal_EnumSystemLocales.c)
 *     GetGeoInfoW @ 0x18006ADF0 (GetGeoInfoW.c)
 *     GetUserDefaultLangID @ 0x1800826D0 (GetUserDefaultLangID.c)
 * Callees:
 *     GetSystemDefaultLCID @ 0x1800106C0 (GetSystemDefaultLCID.c)
 *     WaitForSingleObjectEx @ 0x180041ED0 (WaitForSingleObjectEx.c)
 *     GetNlsTebCache @ 0x18004220C (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x1800447F8 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180044D40 (OpenRegistryInternationalKeyWrapper.c)
 *     CreateEventW @ 0x180063F80 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800720E4 (NlsInitIsInteractiveUserProcess.c)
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
      if ( dword_18026D1D4 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
        word_18026D1DA = 1;
      if ( !word_18026D1DA )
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
          word_18026D1DA = 1;
          RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        }
      }
      if ( !word_18026D1DA )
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
