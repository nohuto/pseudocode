/*
 * XREFs of NlsIsUserDefaultLocale @ 0x18003CA50
 * Callers:
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     IsValidCalendarType @ 0x18003D980 (IsValidCalendarType.c)
 *     EnumDateTime @ 0x18003F93C (EnumDateTime.c)
 *     LocaleNameToLCID @ 0x1800691C0 (LocaleNameToLCID.c)
 *     GetNumberFormatWorker @ 0x180074144 (GetNumberFormatWorker.c)
 *     DoFormatCurrency @ 0x1800CCB4C (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800CD39C (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetNlsTebCache @ 0x18003D290 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x18003E828 (UpdateNlsInfoCache.c)
 *     NlsCheckStaleCache @ 0x180040D30 (NlsCheckStaleCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800732F0 (NlsInitIsInteractiveUserProcess.c)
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
      if ( dword_180268434 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
        word_18026843A = 1;
      NlsTebCache = &gNlsProcessLocalCache;
      if ( word_18026843A )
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
