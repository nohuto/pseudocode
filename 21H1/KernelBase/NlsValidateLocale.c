/*
 * XREFs of NlsValidateLocale @ 0x180022B60
 * Callers:
 *     GetNumberFormatW @ 0x180002F00 (GetNumberFormatW.c)
 *     SetThreadUILanguage @ 0x18001A8E0 (SetThreadUILanguage.c)
 *     MultiByteToWideChar @ 0x18001DF80 (MultiByteToWideChar.c)
 *     StrCmpNW @ 0x180021730 (StrCmpNW.c)
 *     StrCmpW @ 0x180021AB0 (StrCmpW.c)
 *     VerpQueryValue @ 0x1800230DC (VerpQueryValue.c)
 *     StrCmpNIW @ 0x180024870 (StrCmpNIW.c)
 *     StrCmpIW @ 0x180024CE0 (StrCmpIW.c)
 *     WideCharToMultiByte @ 0x180042760 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18004403C (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x1800440D0 (GetCPHashNode.c)
 *     VerLanguageNameW @ 0x180048160 (VerLanguageNameW.c)
 *     GetGeoInfoW @ 0x18006AA60 (GetGeoInfoW.c)
 *     GetDateFormatW @ 0x18006EC30 (GetDateFormatW.c)
 *     IsValidLocale @ 0x180074FA0 (IsValidLocale.c)
 *     GetTimeFormatW @ 0x180075E00 (GetTimeFormatW.c)
 *     GetNLSVersion @ 0x1800782E0 (GetNLSVersion.c)
 *     InternalLcidToName @ 0x1800784B0 (InternalLcidToName.c)
 *     ConvertDefaultLocale @ 0x18007E5C0 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x180087D80 (GetCalendarInfoW.c)
 *     FindNLSString @ 0x1800CA0B0 (FindNLSString.c)
 *     SetCalendarInfoW @ 0x1800CB9C0 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800CBBA8 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800CC950 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800CD640 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800CD6B0 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800CD720 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800CD780 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800CD870 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800D3340 (GetCurrencyFormatW.c)
 * Callees:
 *     SetupSystemLocaleHashNode @ 0x18000FCC0 (SetupSystemLocaleHashNode.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180018FD8 (OpenRegistryInternationalKeyWrapper.c)
 *     UpdateNlsInfoCache @ 0x180019438 (UpdateNlsInfoCache.c)
 *     GetLocHashNode @ 0x18001991C (GetLocHashNode.c)
 *     GetNlsTebCache @ 0x18001B110 (GetNlsTebCache.c)
 *     GetNamedLocaleHashNode @ 0x18001B3C0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180021350 (GetCurrentNlsCache.c)
 *     WaitForSingleObjectEx @ 0x1800215D0 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x1800622C0 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800721B4 (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x180079EC0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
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
      if ( dword_18028D170 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_18028D176 = 1;
      if ( !word_18028D176 )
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
          word_18028D176 = 1;
          RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        }
      }
      if ( !word_18028D176 )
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
