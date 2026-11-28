/*
 * XREFs of NlsValidateLocale @ 0x180022F60
 * Callers:
 *     GetNumberFormatW @ 0x180002F00 (GetNumberFormatW.c)
 *     SetThreadUILanguage @ 0x18001A9D0 (SetThreadUILanguage.c)
 *     MultiByteToWideChar @ 0x18001E090 (MultiByteToWideChar.c)
 *     StrCmpNW @ 0x180021B30 (StrCmpNW.c)
 *     StrCmpW @ 0x180021EB0 (StrCmpW.c)
 *     VerpQueryValue @ 0x1800234DC (VerpQueryValue.c)
 *     StrCmpNIW @ 0x180024C70 (StrCmpNIW.c)
 *     StrCmpIW @ 0x1800250E0 (StrCmpIW.c)
 *     WideCharToMultiByte @ 0x180042B70 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18004450C (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180044600 (GetCPHashNode.c)
 *     VerLanguageNameW @ 0x180048710 (VerLanguageNameW.c)
 *     GetGeoInfoW @ 0x18006B020 (GetGeoInfoW.c)
 *     GetDateFormatW @ 0x18006F1F0 (GetDateFormatW.c)
 *     IsValidLocale @ 0x1800755A0 (IsValidLocale.c)
 *     GetTimeFormatW @ 0x180076400 (GetTimeFormatW.c)
 *     GetNLSVersion @ 0x1800788E0 (GetNLSVersion.c)
 *     InternalLcidToName @ 0x180078AB0 (InternalLcidToName.c)
 *     ConvertDefaultLocale @ 0x18007EBC0 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x180088370 (GetCalendarInfoW.c)
 *     FindNLSString @ 0x1800CA0D0 (FindNLSString.c)
 *     SetCalendarInfoW @ 0x1800CB9E0 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800CBBC8 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800CC970 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800CD660 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800CD6D0 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800CD740 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800CD7A0 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800CD890 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800D3360 (GetCurrencyFormatW.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FD80 (SetupSystemLocaleHashNode.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x1800190C8 (OpenRegistryInternationalKeyWrapper.c)
 *     UpdateNlsInfoCache @ 0x180019528 (UpdateNlsInfoCache.c)
 *     GetLocHashNode @ 0x180019A0C (GetLocHashNode.c)
 *     GetNlsTebCache @ 0x18001B200 (GetNlsTebCache.c)
 *     GetNamedLocaleHashNode @ 0x18001B4D0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180021750 (GetCurrentNlsCache.c)
 *     WaitForSingleObjectEx @ 0x1800219D0 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x180062880 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180072774 (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x18007A4C0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 */

LCID *__fastcall NlsValidateLocale(LCID *a1, int a2)
{
  LCID v2; // edi
  HANDLE *NlsTebCache; // rdi
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  LCID *result; // rax
  int v9; // ecx
  HANDLE *NlsCache; // r15
  HANDLE *Heap; // rax
  __int64 v13; // rdx
  HANDLE KeyHandle; // [rsp+50h] [rbp-F8h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+58h] [rbp-F0h] BYREF
  char v16; // [rsp+70h] [rbp-D8h] BYREF

  v2 = *a1;
  if ( *a1 == 1024 )
  {
LABEL_2:
    NlsTebCache = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( (_DWORD)IsImpersonating )
    {
      v9 = IsImpersonating - 1;
      if ( v9 )
      {
        if ( v9 == 1 )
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
              Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x698uLL);
              NlsCache = Heap;
              if ( Heap )
              {
                *Heap = 0LL;
                Heap[1] = 0LL;
                Heap[2] = 0LL;
                *((_WORD *)Heap + 842) = 3;
                LODWORD(NlsTebCache) = 1;
                *((_WORD *)Heap + 843) = 1;
              }
              else
              {
                NlsCache = &gNlsProcessLocalCache;
              }
              NtCurrentTeb()->NlsCache = NlsCache;
            }
            if ( NlsCache != &gNlsProcessLocalCache && ((_DWORD)NlsTebCache || *((_WORD *)NlsCache + 843) == 1) )
            {
              *((_WORD *)NlsCache + 843) = 1;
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
      goto LABEL_10;
    }
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18028D1B0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_18028D1B6 = 1;
      if ( !word_18028D1B6 )
        goto LABEL_9;
    }
    else
    {
      KeyHandle = gNlsProcessLocalCache;
      if ( BasepIsSecureProcess )
        goto LABEL_9;
      if ( gNlsProcessLocalCache || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
      {
        if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
        {
          word_18028D1B6 = 1;
          RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        }
      }
      if ( !word_18028D1B6 )
        goto LABEL_9;
    }
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
LABEL_9:
    NlsTebCache = &gNlsProcessLocalCache;
LABEL_10:
    result = (LCID *)NlsTebCache[2];
    goto LABEL_11;
  }
  if ( v2 > 0xC00 )
  {
    if ( v2 == 4096 )
    {
      result = (LCID *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_12;
    }
    else if ( v2 != 5120 )
    {
      goto LABEL_34;
    }
    LocaleName.Buffer = (PWCH)&v16;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(v2, &LocaleName, 0, 0) >= 0 )
    {
      result = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( result )
        goto LABEL_12;
    }
LABEL_34:
    result = (LCID *)gpSysLocHashN;
    if ( !gpSysLocHashN )
    {
      SetupSystemLocaleHashNode(0);
      result = (LCID *)gpSysLocHashN;
    }
    if ( v2 != *result )
      goto LABEL_37;
    goto LABEL_11;
  }
  if ( v2 == 3072 || !v2 )
    goto LABEL_2;
  if ( v2 == 127 )
  {
    result = (LCID *)gpInvLocHashN;
    goto LABEL_11;
  }
  if ( v2 != 2048 )
    goto LABEL_34;
  result = (LCID *)gpSysLocHashN;
  if ( gpSysLocHashN )
    goto LABEL_12;
  SetupSystemLocaleHashNode(0);
  result = (LCID *)gpSysLocHashN;
LABEL_11:
  if ( result )
  {
LABEL_12:
    *a1 = *result;
    return result;
  }
LABEL_37:
  result = (LCID *)GetLocHashNode(*a1, a2);
  if ( !result )
  {
    if ( !(unsigned int)IsTransientLcid(*a1) )
      return (LCID *)v13;
    result = (LCID *)GetCurrentNlsCache()[2];
    goto LABEL_12;
  }
  return result;
}
