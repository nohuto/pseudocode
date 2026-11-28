/*
 * XREFs of GetCurrentNlsCache @ 0x180041C50
 * Callers:
 *     ResolveLocaleName @ 0x1800180F0 (ResolveLocaleName.c)
 *     GetUserDefaultLocaleName @ 0x180020EB0 (GetUserDefaultLocaleName.c)
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     GetStringTypeExW @ 0x18003AC80 (GetStringTypeExW.c)
 *     VerpQueryValue @ 0x18003AF00 (VerpQueryValue.c)
 *     lstrcmpW @ 0x18003B370 (lstrcmpW.c)
 *     GetCalendarInfoEx @ 0x18003B4F0 (GetCalendarInfoEx.c)
 *     GetCalendarInfoWorker @ 0x18003B6C0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x18003BFA0 (GetLocaleInfoW.c)
 *     GetSortNode @ 0x18003C1A0 (GetSortNode.c)
 *     lstrcmpiW @ 0x18003C490 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C770 (StrStrIW.c)
 *     CompareStringA @ 0x18003C9A0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DC40 (CompareStringW.c)
 *     LCMapStringW @ 0x18003DE90 (LCMapStringW.c)
 *     LCMapStringEx @ 0x18003DFF0 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     GetLocaleInfoEx @ 0x18003EF20 (GetLocaleInfoEx.c)
 *     GetUserOverrideWord @ 0x180042490 (GetUserOverrideWord.c)
 *     LCIDToLocaleName @ 0x1800425C0 (LCIDToLocaleName.c)
 *     SortCompareString @ 0x1800428E0 (SortCompareString.c)
 *     SortFindString @ 0x1800521F0 (SortFindString.c)
 *     SetThreadLocale @ 0x180064560 (SetThreadLocale.c)
 *     NlsClearUserOverrides @ 0x1800C3470 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x1800C38E0 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800C4210 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800C5A00 (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x1800C5C44 (SetUserOverrideSparse.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x180041ED0 (WaitForSingleObjectEx.c)
 *     GetNlsTebCache @ 0x18004220C (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x1800447F8 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180044D40 (OpenRegistryInternationalKeyWrapper.c)
 *     CreateEventW @ 0x180063F80 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800720E4 (NlsInitIsInteractiveUserProcess.c)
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
      if ( dword_18026D1D4 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
        word_18026D1DA = 1;
      if ( !word_18026D1DA )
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
