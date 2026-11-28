/*
 * XREFs of GetCurrentNlsCache @ 0x180041B80
 * Callers:
 *     ResolveLocaleName @ 0x180018100 (ResolveLocaleName.c)
 *     GetUserDefaultLocaleName @ 0x180020EC0 (GetUserDefaultLocaleName.c)
 *     GetNamedLocaleHashNode @ 0x18003A840 (GetNamedLocaleHashNode.c)
 *     VerpQueryValue @ 0x18003AA90 (VerpQueryValue.c)
 *     lstrcmpW @ 0x18003AF00 (lstrcmpW.c)
 *     GetCalendarInfoEx @ 0x18003B080 (GetCalendarInfoEx.c)
 *     GetCalendarInfoWorker @ 0x18003B250 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x18003BB30 (GetLocaleInfoW.c)
 *     SortFindString @ 0x18003BC70 (SortFindString.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     lstrcmpiW @ 0x18003C350 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C630 (StrStrIW.c)
 *     SortCompareString @ 0x18003C860 (SortCompareString.c)
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DB70 (CompareStringW.c)
 *     LCMapStringW @ 0x18003DDC0 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18003DF20 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x18003EAF0 (NlsValidateLocale.c)
 *     GetLocaleInfoEx @ 0x18003EE50 (GetLocaleInfoEx.c)
 *     GetStringTypeExW @ 0x180042140 (GetStringTypeExW.c)
 *     GetUserOverrideWord @ 0x180042640 (GetUserOverrideWord.c)
 *     LCIDToLocaleName @ 0x180042770 (LCIDToLocaleName.c)
 *     SetThreadLocale @ 0x180063DA0 (SetThreadLocale.c)
 *     NlsClearUserOverrides @ 0x1800C3990 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x1800C3E00 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800C4730 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800C5F20 (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x1800C6164 (SetUserOverrideSparse.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180041E00 (WaitForSingleObjectEx.c)
 *     GetNlsTebCache @ 0x1800423B4 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x180044528 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180044A70 (OpenRegistryInternationalKeyWrapper.c)
 *     CreateEventW @ 0x1800637C0 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180071754 (NlsInitIsInteractiveUserProcess.c)
 */

HANDLE *__fastcall GetCurrentNlsCache()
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
      if ( dword_18026D1B4 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
        word_18026D1BA = 1;
      if ( !word_18026D1BA )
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
        return &gNlsProcessLocalCache;
    }
    UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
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
        Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x740uLL);
        NlsCache = Heap;
        if ( Heap )
        {
          *Heap = 0LL;
          Heap[1] = 0LL;
          Heap[2] = 0LL;
          *((_WORD *)Heap + 924) = 3;
          v0 = 1;
          *((_WORD *)Heap + 925) = 1;
        }
        else
        {
          NlsCache = &gNlsProcessLocalCache;
        }
        NtCurrentTeb()->NlsCache = NlsCache;
      }
      if ( NlsCache != &gNlsProcessLocalCache && (v0 || *((_WORD *)NlsCache + 925) == 1) )
      {
        *((_WORD *)NlsCache + 925) = 1;
        UpdateNlsInfoCache(NlsCache, 0LL);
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
    result = (HANDLE *)GetNlsTebCache(1LL);
    NtCurrentTeb()->IsImpersonating = 2;
  }
  return result;
}
