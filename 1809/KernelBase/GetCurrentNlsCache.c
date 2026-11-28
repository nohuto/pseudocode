/*
 * XREFs of GetCurrentNlsCache @ 0x18003CDE0
 * Callers:
 *     GetUserDefaultLocaleName @ 0x180020130 (GetUserDefaultLocaleName.c)
 *     SortCompareString @ 0x180030630 (SortCompareString.c)
 *     ResolveLocaleName @ 0x180031B40 (ResolveLocaleName.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     lstrcmpW @ 0x180035C80 (lstrcmpW.c)
 *     GetCalendarInfoEx @ 0x180035DE0 (GetCalendarInfoEx.c)
 *     GetCalendarInfoWorker @ 0x180035F80 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x1800369D0 (GetLocaleInfoW.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     lstrcmpiW @ 0x180037110 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     LCMapStringW @ 0x180038A90 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     GetLocaleInfoEx @ 0x180039860 (GetLocaleInfoEx.c)
 *     GetUserDefaultCalendarId @ 0x18003CD50 (GetUserDefaultCalendarId.c)
 *     LCIDToLocaleName @ 0x18003D550 (LCIDToLocaleName.c)
 *     GetUserOverrideWord @ 0x18003D830 (GetUserOverrideWord.c)
 *     GetStringTypeExW @ 0x180056D30 (GetStringTypeExW.c)
 *     SortFindString @ 0x180059530 (SortFindString.c)
 *     SetThreadLocale @ 0x18005D2B0 (SetThreadLocale.c)
 *     NlsClearUserOverrides @ 0x1800C4EF0 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x1800C5360 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800C5CB0 (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x1800C73C8 (SetUserInfo.c)
 *     SetUserOverrideSparse @ 0x1800C7610 (SetUserOverrideSparse.c)
 * Callees:
 *     GetNlsTebCache @ 0x18003D290 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x18003E828 (UpdateNlsInfoCache.c)
 *     NlsCheckStaleCache @ 0x180040D30 (NlsCheckStaleCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800732F0 (NlsInitIsInteractiveUserProcess.c)
 */

HANDLE *__fastcall GetCurrentNlsCache(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  HANDLE *result; // rax
  int v7; // ecx
  HANDLE *NlsCache; // rsi
  HANDLE *Heap; // rax

  v3 = 0;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v7 = IsImpersonating - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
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
            v3 = 1;
            *((_WORD *)Heap + 925) = 1;
          }
          else
          {
            NlsCache = &gNlsProcessLocalCache;
          }
          NtCurrentTeb()->NlsCache = NlsCache;
        }
        if ( NlsCache != &gNlsProcessLocalCache && (v3 || *((_WORD *)NlsCache + 925) == 1) )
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
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, a2, a3);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_180268434 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
        word_18026843A = 1;
      if ( word_18026843A )
        UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
      return &gNlsProcessLocalCache;
    }
    else
    {
      NlsCheckStaleCache(IsImpersonating, a2, a3);
      return &gNlsProcessLocalCache;
    }
  }
  return result;
}
