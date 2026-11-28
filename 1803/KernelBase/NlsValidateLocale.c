/*
 * XREFs of NlsValidateLocale @ 0x1800118B0
 * Callers:
 *     GetNumberFormatW @ 0x180003DD0 (GetNumberFormatW.c)
 *     StrCmpIW @ 0x180010520 (StrCmpIW.c)
 *     SetThreadUILanguage @ 0x1800109A0 (SetThreadUILanguage.c)
 *     StrCmpNW @ 0x180011280 (StrCmpNW.c)
 *     StrCmpW @ 0x180011B00 (StrCmpW.c)
 *     MultiByteToWideChar @ 0x1800129C0 (MultiByteToWideChar.c)
 *     NlsGetCodePageFromLocale @ 0x180017E5C (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoA @ 0x180017ED0 (GetLocaleInfoA.c)
 *     GetGeoInfoW @ 0x180018750 (GetGeoInfoW.c)
 *     GET_CP_HASH_NODE @ 0x18001EF98 (GET_CP_HASH_NODE.c)
 *     VerLanguageNameW @ 0x180020930 (VerLanguageNameW.c)
 *     GetCPHashNode @ 0x180027E30 (GetCPHashNode.c)
 *     WideCharToMultiByte @ 0x18002AE80 (WideCharToMultiByte.c)
 *     GetDateFormatW @ 0x180060ED0 (GetDateFormatW.c)
 *     IsValidLocale @ 0x1800624E0 (IsValidLocale.c)
 *     InternalLcidToName @ 0x180069060 (InternalLcidToName.c)
 *     GetTimeFormatW @ 0x18006B3F0 (GetTimeFormatW.c)
 *     GetNLSVersion @ 0x18006DB40 (GetNLSVersion.c)
 *     ConvertDefaultLocale @ 0x1800715E0 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x180076430 (GetCalendarInfoW.c)
 *     FindNLSString @ 0x1800ADAE0 (FindNLSString.c)
 *     SetCalendarInfoW @ 0x1800AF5F0 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800AF834 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800B03F0 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800B0F70 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800B0FE0 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800B1050 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800B10B0 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800B11A0 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800B64B0 (GetCurrencyFormatW.c)
 * Callees:
 *     NlsInitIsInteractiveUserProcess @ 0x18000772C (NlsInitIsInteractiveUserProcess.c)
 *     GetNlsTebCache @ 0x1800098A0 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x18000B220 (UpdateNlsInfoCache.c)
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetLocHashNode @ 0x180010B60 (GetLocHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 *     NlsCheckStaleCache @ 0x180038FD0 (NlsCheckStaleCache.c)
 *     IsTransientLcid @ 0x18006F538 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

LCID *__fastcall NlsValidateLocale(LCID *a1, __int64 a2, __int64 a3, __int64 a4)
{
  LCID v4; // ebx
  int v5; // ebp
  HANDLE *NlsTebCache; // rbx
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  LCID *result; // rax
  ULONG v11; // ecx
  HANDLE *NlsCache; // r14
  HANDLE *Heap; // rax
  __int64 v15; // rdx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v17; // [rsp+30h] [rbp-D8h] BYREF

  v4 = *a1;
  v5 = a2;
  if ( *a1 == 1024 )
    goto LABEL_2;
  if ( v4 > 0xC00 )
  {
    if ( v4 == 4096 )
    {
      result = (LCID *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_13;
    }
    else if ( v4 != 5120 )
    {
      goto LABEL_29;
    }
    LocaleName.Buffer = (PWCH)&v17;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(v4, &LocaleName, 0, 0) >= 0 )
    {
      result = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( result )
        goto LABEL_13;
    }
LABEL_29:
    result = (LCID *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0LL);
      result = (LCID *)gpSysLocHashN;
    }
    if ( v4 != *result )
      goto LABEL_32;
    goto LABEL_12;
  }
  if ( v4 != 3072 && v4 )
  {
    if ( v4 == 127 )
    {
      result = (LCID *)gpInvLocHashN;
      goto LABEL_12;
    }
    if ( v4 == 2048 )
    {
      result = (LCID *)GetSystemLocaleHashNode(a1, a2, a3, a4);
      goto LABEL_12;
    }
    goto LABEL_29;
  }
LABEL_2:
  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating )
  {
    v11 = IsImpersonating - 1;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        if ( BasepIsSecureProcess )
        {
          NlsCache = &gNlsProcessLocalCache;
        }
        else
        {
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
              LODWORD(NlsTebCache) = 1;
              *((_WORD *)Heap + 1021) = 1;
            }
            else
            {
              NlsCache = &gNlsProcessLocalCache;
            }
            NtCurrentTeb()->NlsCache = NlsCache;
          }
          if ( NlsCache != &gNlsProcessLocalCache && ((_DWORD)NlsTebCache || *((_WORD *)NlsCache + 1021) == 1) )
          {
            *((_WORD *)NlsCache + 1021) = 1;
            UpdateNlsInfoCache((__int64)NlsCache, 0);
          }
        }
        NlsTebCache = NlsCache;
      }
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
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18023F4F4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_18023F4FA = 1;
      if ( word_18023F4FA )
        UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
      NlsTebCache = &gNlsProcessLocalCache;
    }
    else
    {
      NlsCheckStaleCache();
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  result = (LCID *)NlsTebCache[2];
LABEL_12:
  if ( result )
  {
LABEL_13:
    *a1 = *result;
    return result;
  }
LABEL_32:
  result = (LCID *)GetLocHashNode(*a1, v5);
  if ( !result )
  {
    if ( !(unsigned int)IsTransientLcid(*a1) )
      return (LCID *)v15;
    result = *(LCID **)(GetCurrentNlsCache() + 16);
    goto LABEL_13;
  }
  return result;
}
