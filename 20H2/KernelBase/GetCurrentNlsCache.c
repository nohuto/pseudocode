/*
 * XREFs of GetCurrentNlsCache @ 0x180022DC0
 * Callers:
 *     NlsIsUserDefaultLocale @ 0x180019D20 (NlsIsUserDefaultLocale.c)
 *     LCIDToLocaleName @ 0x18001AE60 (LCIDToLocaleName.c)
 *     ResolveLocaleName @ 0x18001B8A0 (ResolveLocaleName.c)
 *     GetNamedLocaleHashNode @ 0x18001CB40 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x18001CE70 (GetCalendarInfoEx.c)
 *     LCMapStringW @ 0x18001D260 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18001D3C0 (LCMapStringEx.c)
 *     GetCalendarInfoWorker @ 0x18001E330 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x18001E900 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x180020210 (GetLocaleInfoEx.c)
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     lstrcmpW @ 0x180023260 (lstrcmpW.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     lstrcmpiW @ 0x1800238D0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180023B50 (StrStrIW.c)
 *     CompareStringW @ 0x180023D80 (CompareStringW.c)
 *     GetStringTypeExW @ 0x1800240B0 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x1800245D0 (NlsValidateLocale.c)
 *     GetUserOverrideString @ 0x180024960 (GetUserOverrideString.c)
 *     SortCompareString @ 0x180027130 (SortCompareString.c)
 *     GetUserDefaultLocaleName @ 0x18003AE80 (GetUserDefaultLocaleName.c)
 *     SortFindString @ 0x180052600 (SortFindString.c)
 *     SetThreadLocale @ 0x180054FF0 (SetThreadLocale.c)
 *     GetUserOverrideWord @ 0x180070930 (GetUserOverrideWord.c)
 *     GetUserDefaultCalendarId @ 0x1800ED7E0 (GetUserDefaultCalendarId.c)
 *     NlsClearUserOverrides @ 0x1800ED8F4 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x1800EDD60 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800EE508 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800EF9CC (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x1800EFA74 (SetUserOverrideSparse.c)
 *     NlsSetUserLocale @ 0x1800F8410 (NlsSetUserLocale.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x18001A738 (OpenRegistryInternationalKeyWrapper.c)
 *     UpdateNlsInfoCache @ 0x18001AB98 (UpdateNlsInfoCache.c)
 *     GetNlsTebCache @ 0x18001C870 (GetNlsTebCache.c)
 *     WaitForSingleObjectEx @ 0x180023040 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x18002B9C0 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800792C4 (NlsInitIsInteractiveUserProcess.c)
 */

HANDLE *GetCurrentNlsCache()
{
  int v0; // edi
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  HANDLE *result; // rax
  int v4; // ecx
  HANDLE *NlsCache; // r14
  HANDLE *Heap; // rax
  HANDLE KeyHandle; // [rsp+60h] [rbp+8h] BYREF

  v0 = 0;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( !(_DWORD)IsImpersonating )
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1802B9230 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1802B9236 = 1;
      if ( !word_1802B9236 )
        return &gNlsProcessLocalCache;
    }
    else
    {
      KeyHandle = gNlsProcessLocalCache;
      if ( BasepIsSecureProcess )
        return &gNlsProcessLocalCache;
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
      if ( !word_1802B9236 )
        return &gNlsProcessLocalCache;
    }
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
    return &gNlsProcessLocalCache;
  }
  v4 = IsImpersonating - 1;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      if ( BasepIsSecureProcess )
        return &gNlsProcessLocalCache;
      NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
      if ( !NlsCache )
      {
        Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
        NlsCache = Heap;
        if ( Heap )
        {
          *Heap = 0LL;
          Heap[1] = 0LL;
          Heap[2] = 0LL;
          *((_WORD *)Heap + 842) = 3;
          v0 = 1;
          *((_WORD *)Heap + 843) = 1;
        }
        else
        {
          NlsCache = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = NlsCache;
      }
      if ( NlsCache != &gNlsProcessLocalCache && (v0 || *((_WORD *)NlsCache + 843) == 1) )
      {
        *((_WORD *)NlsCache + 843) = 1;
        UpdateNlsInfoCache((__int64)NlsCache, 0);
      }
      return NlsCache;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    result = GetNlsTebCache(1);
    NtCurrentTeb()->IsImpersonating = 2;
  }
  return result;
}
