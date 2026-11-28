/*
 * XREFs of GetCurrentNlsCache @ 0x180017D00
 * Callers:
 *     NlsIsUserDefaultLocale @ 0x18000A100 (NlsIsUserDefaultLocale.c)
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x18000EB20 (ResolveLocaleName.c)
 *     LCIDToLocaleName @ 0x18000F4A0 (LCIDToLocaleName.c)
 *     VerpQueryValue @ 0x180010E30 (VerpQueryValue.c)
 *     lstrcmpW @ 0x180011340 (lstrcmpW.c)
 *     GetLocaleInfoEx @ 0x180011420 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x1800117A0 (GetLocaleInfoW.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     SortFindString @ 0x180011BC0 (SortFindString.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     StrStrIW @ 0x1800121D0 (StrStrIW.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     SortCompareString @ 0x1800130E0 (SortCompareString.c)
 *     lstrcmpiW @ 0x180013400 (lstrcmpiW.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     LCMapStringW @ 0x180013940 (LCMapStringW.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetUserOverrideWord @ 0x180017C10 (GetUserOverrideWord.c)
 *     GetUserDefaultLocaleName @ 0x180040900 (GetUserDefaultLocaleName.c)
 *     GetStringTypeExW @ 0x180046C70 (GetStringTypeExW.c)
 *     GetCalendarInfoEx @ 0x180052280 (GetCalendarInfoEx.c)
 *     SetThreadLocale @ 0x1800559B0 (SetThreadLocale.c)
 *     NlsClearUserOverrides @ 0x1800AEB78 (NlsClearUserOverrides.c)
 *     NlsUpdateLocale @ 0x1800AEF60 (NlsUpdateLocale.c)
 *     SetLocaleInfoHelper @ 0x1800AF834 (SetLocaleInfoHelper.c)
 *     NlsSetUserLocale @ 0x1800B89C8 (NlsSetUserLocale.c)
 * Callees:
 *     NlsInitIsInteractiveUserProcess @ 0x18000772C (NlsInitIsInteractiveUserProcess.c)
 *     GetNlsTebCache @ 0x1800098A0 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x18000B220 (UpdateNlsInfoCache.c)
 *     NlsCheckStaleCache @ 0x180038FD0 (NlsCheckStaleCache.c)
 */

HANDLE *__fastcall GetCurrentNlsCache(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  HANDLE *result; // rax
  int v6; // ecx
  HANDLE *NlsCache; // r14
  HANDLE *Heap; // rax

  v2 = 0;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v6 = IsImpersonating - 1;
    if ( v6 )
    {
      if ( v6 == 1 )
      {
        if ( BasepIsSecureProcess )
          return &gNlsProcessLocalCache;
        NlsCache = (HANDLE *)NtCurrentTeb()->NlsCache;
        if ( !NlsCache )
        {
          Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x800uLL);
          NlsCache = Heap;
          if ( Heap )
          {
            *Heap = 0LL;
            Heap[1] = 0LL;
            Heap[2] = 0LL;
            *((_WORD *)Heap + 1020) = 3;
            v2 = 1;
            *((_WORD *)Heap + 1021) = 1;
          }
          else
          {
            NlsCache = &gNlsProcessLocalCache;
          }
          NtCurrentTeb()->NlsCache = NlsCache;
        }
        if ( NlsCache != &gNlsProcessLocalCache && (v2 || *((_WORD *)NlsCache + 1021) == 1) )
        {
          *((_WORD *)NlsCache + 1021) = 1;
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
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18023F4F4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_18023F4FA = 1;
      if ( word_18023F4FA )
        UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
      return &gNlsProcessLocalCache;
    }
    else
    {
      NlsCheckStaleCache(IsImpersonating, a2);
      return &gNlsProcessLocalCache;
    }
  }
  return result;
}
