/*
 * XREFs of GetCurrentNlsCache @ 0x180021350
 * Callers:
 *     NlsIsUserDefaultLocale @ 0x1800185C0 (NlsIsUserDefaultLocale.c)
 *     LCIDToLocaleName @ 0x180019700 (LCIDToLocaleName.c)
 *     ResolveLocaleName @ 0x18001A140 (ResolveLocaleName.c)
 *     GetNamedLocaleHashNode @ 0x18001B3C0 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x18001B6F0 (GetCalendarInfoEx.c)
 *     LCMapStringW @ 0x18001BAE0 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18001BC40 (LCMapStringEx.c)
 *     GetCalendarInfoWorker @ 0x18001CBB0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x18001D180 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x18001E7A0 (GetLocaleInfoEx.c)
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     lstrcmpW @ 0x1800217F0 (lstrcmpW.c)
 *     GetSortNode @ 0x180021B70 (GetSortNode.c)
 *     lstrcmpiW @ 0x180021E60 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800220E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022310 (CompareStringW.c)
 *     GetStringTypeExW @ 0x180022640 (GetStringTypeExW.c)
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 *     GetUserOverrideString @ 0x180022EF0 (GetUserOverrideString.c)
 *     SortCompareString @ 0x1800256C0 (SortCompareString.c)
 *     GetUserDefaultLocaleName @ 0x18003D310 (GetUserDefaultLocaleName.c)
 *     SortFindString @ 0x18004D030 (SortFindString.c)
 *     SetThreadLocale @ 0x1800620B0 (SetThreadLocale.c)
 *     GetUserOverrideWord @ 0x18006A440 (GetUserOverrideWord.c)
 *     GetUserDefaultCalendarId @ 0x1800CAE80 (GetUserDefaultCalendarId.c)
 *     NlsClearUserOverrides @ 0x1800CAF94 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x1800CB400 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800CBBA8 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800CD06C (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x1800CD114 (SetUserOverrideSparse.c)
 *     NlsSetUserLocale @ 0x1800D5AB0 (NlsSetUserLocale.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x180018FD8 (OpenRegistryInternationalKeyWrapper.c)
 *     UpdateNlsInfoCache @ 0x180019438 (UpdateNlsInfoCache.c)
 *     GetNlsTebCache @ 0x18001B110 (GetNlsTebCache.c)
 *     WaitForSingleObjectEx @ 0x1800215D0 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x1800622C0 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800721B4 (NlsInitIsInteractiveUserProcess.c)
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
      if ( dword_18028D170 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_18028D176 = 1;
      if ( !word_18028D176 )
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
          word_18028D176 = 1;
          RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        }
      }
      if ( !word_18028D176 )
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
