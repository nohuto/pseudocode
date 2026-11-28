/*
 * XREFs of NlsValidateLocale @ 0x180039610
 * Callers:
 *     GetNumberFormatW @ 0x1800053B0 (GetNumberFormatW.c)
 *     SetThreadUILanguage @ 0x180033270 (SetThreadUILanguage.c)
 *     VerpQueryValue @ 0x180035810 (VerpQueryValue.c)
 *     StrCmpNW @ 0x180036B00 (StrCmpNW.c)
 *     StrCmpW @ 0x180036D90 (StrCmpW.c)
 *     MultiByteToWideChar @ 0x180037CF0 (MultiByteToWideChar.c)
 *     StrCmpIW @ 0x18003D390 (StrCmpIW.c)
 *     GetGeoInfoW @ 0x18003E6F0 (GetGeoInfoW.c)
 *     VerLanguageNameW @ 0x18003F0C0 (VerLanguageNameW.c)
 *     IsValidLocale @ 0x180041690 (IsValidLocale.c)
 *     WideCharToMultiByte @ 0x180054ED0 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x180055D5C (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180055E50 (GetCPHashNode.c)
 *     GetDateFormatW @ 0x18006DF90 (GetDateFormatW.c)
 *     GetNLSVersion @ 0x180079750 (GetNLSVersion.c)
 *     GetTimeFormatW @ 0x18007A460 (GetTimeFormatW.c)
 *     ConvertDefaultLocale @ 0x180081650 (ConvertDefaultLocale.c)
 *     InternalLcidToName @ 0x180081960 (InternalLcidToName.c)
 *     GetCalendarInfoW @ 0x180085070 (GetCalendarInfoW.c)
 *     FindNLSString @ 0x1800C40E0 (FindNLSString.c)
 *     SetCalendarInfoW @ 0x1800C5A00 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800C5CB0 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800C6AB0 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800C7930 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800C79A0 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800C7A10 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800C7A70 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800C7B60 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800CD310 (GetCurrencyFormatW.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetNlsTebCache @ 0x18003D290 (GetNlsTebCache.c)
 *     GetLocHashNode @ 0x18003D768 (GetLocHashNode.c)
 *     UpdateNlsInfoCache @ 0x18003E828 (UpdateNlsInfoCache.c)
 *     NlsCheckStaleCache @ 0x180040D30 (NlsCheckStaleCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800732F0 (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x18007F6A0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 */

LCID *__fastcall NlsValidateLocale(LCID *a1, __int64 a2, __int64 a3)
{
  LCID v3; // ebx
  unsigned int v4; // ebp
  HANDLE *NlsTebCache; // rbx
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  LCID *result; // rax
  int v10; // ecx
  HANDLE *NlsCache; // r14
  HANDLE *Heap; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-E8h] BYREF
  char v17; // [rsp+30h] [rbp-D8h] BYREF

  v3 = *a1;
  v4 = a2;
  if ( *a1 == 1024 )
    goto LABEL_2;
  if ( v3 > 0xC00 )
  {
    if ( v3 == 4096 )
    {
      result = (LCID *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_13;
    }
    else if ( v3 != 5120 )
    {
      goto LABEL_30;
    }
    LocaleName.Buffer = (PWCH)&v17;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(v3, &LocaleName, 0, 0) >= 0 )
    {
      result = GetNamedLocaleHashNode((char *)LocaleName.Buffer, 0);
      if ( result )
        goto LABEL_13;
    }
    goto LABEL_30;
  }
  switch ( v3 )
  {
    case 0xC00u:
    case 0u:
LABEL_2:
      NlsTebCache = 0LL;
      IsImpersonating = NtCurrentTeb()->IsImpersonating;
      if ( (_DWORD)IsImpersonating )
      {
        v10 = IsImpersonating - 1;
        if ( v10 )
        {
          if ( v10 == 1 )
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
                Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x740uLL);
                NlsCache = Heap;
                if ( Heap )
                {
                  *Heap = 0LL;
                  Heap[1] = 0LL;
                  Heap[2] = 0LL;
                  *((_WORD *)Heap + 924) = 3;
                  LODWORD(NlsTebCache) = 1;
                  *((_WORD *)Heap + 925) = 1;
                }
                else
                {
                  NlsCache = &gNlsProcessLocalCache;
                }
                NtCurrentTeb()->NlsCache = NlsCache;
              }
              if ( NlsCache != &gNlsProcessLocalCache && ((_DWORD)NlsTebCache || *((_WORD *)NlsCache + 925) == 1) )
              {
                *((_WORD *)NlsCache + 925) = 1;
                UpdateNlsInfoCache(NlsCache, 0LL);
              }
            }
            NlsTebCache = NlsCache;
          }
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
          IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, a2, a3);
        if ( IsInteractiveUserProcess )
        {
          if ( dword_180268434 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
            word_18026843A = 1;
          if ( word_18026843A )
            UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
          NlsTebCache = &gNlsProcessLocalCache;
        }
        else
        {
          NlsCheckStaleCache(IsImpersonating, a2, a3);
          NlsTebCache = &gNlsProcessLocalCache;
        }
      }
      result = (LCID *)NlsTebCache[2];
      goto LABEL_12;
    case 0x7Fu:
      result = (LCID *)gpInvLocHashN;
      goto LABEL_12;
    case 0x800u:
      result = (LCID *)GetSystemLocaleHashNode();
      goto LABEL_12;
  }
LABEL_30:
  if ( v3 != *(_DWORD *)GetSystemLocaleHashNode() )
    goto LABEL_33;
  result = (LCID *)GetSystemLocaleHashNode();
LABEL_12:
  if ( result )
  {
LABEL_13:
    *a1 = *result;
    return result;
  }
LABEL_33:
  result = (LCID *)GetLocHashNode(*a1, v4);
  if ( !result )
  {
    if ( !(unsigned int)IsTransientLcid(*a1) )
      return (LCID *)v14;
    result = *(LCID **)(GetCurrentNlsCache(v15, v14) + 16);
    goto LABEL_13;
  }
  return result;
}
