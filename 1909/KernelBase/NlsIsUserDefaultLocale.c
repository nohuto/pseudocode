/*
 * XREFs of NlsIsUserDefaultLocale @ 0x180041330
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 *     IsValidCalendarType @ 0x180043FD4 (IsValidCalendarType.c)
 *     LocaleNameToLCID @ 0x18006AD80 (LocaleNameToLCID.c)
 *     EnumDateTime @ 0x18006D5DC (EnumDateTime.c)
 *     GetNumberFormatWorker @ 0x180073C84 (GetNumberFormatWorker.c)
 *     DoFormatCurrency @ 0x1800CB318 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800CBB6C (GetCurrencyFormatWorker.c)
 * Callees:
 *     NlsCheckStaleCache @ 0x1800418CC (NlsCheckStaleCache.c)
 *     GetNlsTebCache @ 0x18004220C (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x1800447F8 (UpdateNlsInfoCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800720E4 (NlsInitIsInteractiveUserProcess.c)
 */

__int64 __fastcall NlsIsUserDefaultLocale(HANDLE a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  HANDLE *NlsTebCache; // rdi
  __int64 IsImpersonating; // rdx
  int IsInteractiveUserProcess; // eax
  int v9; // edx

  v3 = 0;
  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v9 = IsImpersonating - 1;
    if ( v9 )
    {
      if ( v9 == 1 )
        NlsTebCache = (HANDLE *)GetNlsTebCache(0LL);
    }
    else
    {
      NlsTebCache = (HANDLE *)GetNlsTebCache(1LL);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(a1, IsImpersonating, a3);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18026D1D4 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
        word_18026D1DA = 1;
      NlsTebCache = &gNlsProcessLocalCache;
      if ( word_18026D1DA )
        UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
    }
    else
    {
      NlsCheckStaleCache(a1, IsImpersonating, a3);
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  LOBYTE(v3) = a1 == NlsTebCache[2];
  return v3;
}
