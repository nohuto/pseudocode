/*
 * XREFs of GetUserDefaultLCID @ 0x1800097C0
 * Callers:
 *     GetUserDefaultLangID @ 0x180005E20 (GetUserDefaultLangID.c)
 *     Internal_EnumSystemLocales @ 0x18000FF80 (Internal_EnumSystemLocales.c)
 *     GetGeoInfoW @ 0x180018750 (GetGeoInfoW.c)
 * Callees:
 *     NlsInitIsInteractiveUserProcess @ 0x18000772C (NlsInitIsInteractiveUserProcess.c)
 *     GetNlsTebCache @ 0x1800098A0 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x18000B220 (UpdateNlsInfoCache.c)
 *     NlsCheckStaleCache @ 0x180038FD0 (NlsCheckStaleCache.c)
 *     GetSystemDefaultLCID @ 0x180068C00 (GetSystemDefaultLCID.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  HANDLE *NlsTebCache; // rbx
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  LCID *v3; // rax
  LCID result; // eax
  ULONG v5; // ecx

  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating )
  {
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
      NlsTebCache = &gNlsProcessLocalCache;
      if ( word_18023F4FA )
        UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
    }
    else
    {
      NlsCheckStaleCache();
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  v3 = (LCID *)NlsTebCache[2];
  if ( !v3 )
    return GetSystemDefaultLCID();
  result = *v3;
  if ( result == 4096 )
    return 3072;
  return result;
}
