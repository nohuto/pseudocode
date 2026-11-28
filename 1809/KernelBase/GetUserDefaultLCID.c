/*
 * XREFs of GetUserDefaultLCID @ 0x18003D450
 * Callers:
 *     Internal_EnumSystemLocales @ 0x18003E150 (Internal_EnumSystemLocales.c)
 *     GetGeoInfoW @ 0x18003E6F0 (GetGeoInfoW.c)
 *     GetUserDefaultLangID @ 0x1800829F0 (GetUserDefaultLangID.c)
 * Callees:
 *     GetNlsTebCache @ 0x18003D290 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x18003E828 (UpdateNlsInfoCache.c)
 *     NlsCheckStaleCache @ 0x180040D30 (NlsCheckStaleCache.c)
 *     GetSystemDefaultLCID @ 0x18006BA90 (GetSystemDefaultLCID.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800732F0 (NlsInitIsInteractiveUserProcess.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  __int64 v0; // r8
  struct _TEB *v1; // rcx
  HANDLE *NlsTebCache; // rbx
  __int64 IsImpersonating; // rdx
  int IsInteractiveUserProcess; // eax
  LCID *v5; // rax
  LCID result; // eax
  int v7; // edx

  v1 = NtCurrentTeb();
  NlsTebCache = 0LL;
  IsImpersonating = v1->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v7 = IsImpersonating - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
        NlsTebCache = GetNlsTebCache(0);
    }
    else
    {
      NlsTebCache = GetNlsTebCache(1);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(v1, IsImpersonating);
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
      NlsCheckStaleCache(v1, IsImpersonating, v0);
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  v5 = (LCID *)NlsTebCache[2];
  if ( !v5 )
    return GetSystemDefaultLCID();
  result = *v5;
  if ( result == 4096 )
    return 3072;
  return result;
}
