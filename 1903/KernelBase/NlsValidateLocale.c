/*
 * XREFs of NlsValidateLocale @ 0x18003EAF0
 * Callers:
 *     GetNumberFormatW @ 0x180003930 (GetNumberFormatW.c)
 *     VerLanguageNameW @ 0x18001E990 (VerLanguageNameW.c)
 *     SetThreadUILanguage @ 0x180038360 (SetThreadUILanguage.c)
 *     StrCmpNW @ 0x18003B9F0 (StrCmpNW.c)
 *     StrCmpW @ 0x18003BFA0 (StrCmpW.c)
 *     MultiByteToWideChar @ 0x18003D340 (MultiByteToWideChar.c)
 *     StrCmpIW @ 0x1800424C0 (StrCmpIW.c)
 *     StrCmpNIW @ 0x180042580 (StrCmpNIW.c)
 *     GetGeoInfoW @ 0x180044F80 (GetGeoInfoW.c)
 *     WideCharToMultiByte @ 0x180050550 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18005149C (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180051530 (GetCPHashNode.c)
 *     GetDateFormatW @ 0x18006DE70 (GetDateFormatW.c)
 *     IsValidLocale @ 0x180072530 (IsValidLocale.c)
 *     GetNLSVersion @ 0x180077A80 (GetNLSVersion.c)
 *     GetTimeFormatW @ 0x180077FB0 (GetTimeFormatW.c)
 *     ConvertDefaultLocale @ 0x1800801B0 (ConvertDefaultLocale.c)
 *     InternalLcidToName @ 0x180080650 (InternalLcidToName.c)
 *     GetCalendarInfoW @ 0x1800848D0 (GetCalendarInfoW.c)
 *     FindNLSString @ 0x1800C2A80 (FindNLSString.c)
 *     SetCalendarInfoW @ 0x1800C4480 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800C4730 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800C5550 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800C64C0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800C6530 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800C65A0 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800C6600 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800C66F0 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800CC000 (GetCurrencyFormatW.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18003A840 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x18003E914 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     WaitForSingleObjectEx @ 0x180041E00 (WaitForSingleObjectEx.c)
 *     GetNlsTebCache @ 0x1800423B4 (GetNlsTebCache.c)
 *     GetLocHashNode @ 0x180042988 (GetLocHashNode.c)
 *     UpdateNlsInfoCache @ 0x180044528 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180044A70 (OpenRegistryInternationalKeyWrapper.c)
 *     CreateEventW @ 0x1800637C0 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180071754 (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x18007A744 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

LCID *__fastcall NlsValidateLocale(LCID *a1, __int64 a2, __int64 a3)
{
  LCID v3; // ebx
  unsigned int v4; // r15d
  HANDLE *NlsTebCache; // rbx
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  LCID *result; // rax
  int v10; // ecx
  HANDLE *NlsCache; // r14
  HANDLE *Heap; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  HANDLE KeyHandle; // [rsp+50h] [rbp-F8h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+58h] [rbp-F0h] BYREF
  char v18; // [rsp+70h] [rbp-D8h] BYREF

  v3 = *a1;
  v4 = a2;
  if ( *a1 == 1024 )
  {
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
      goto LABEL_10;
    }
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, a2, a3);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18026D1B4 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
        word_18026D1BA = 1;
      if ( !word_18026D1BA )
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
          word_18026D1BA = 1;
          RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        }
      }
      if ( !word_18026D1BA )
        goto LABEL_9;
    }
    UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
LABEL_9:
    NlsTebCache = &gNlsProcessLocalCache;
LABEL_10:
    result = (LCID *)NlsTebCache[2];
    goto LABEL_11;
  }
  if ( v3 > 0xC00 )
  {
    if ( v3 == 4096 )
    {
      result = (LCID *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_12;
    }
    else if ( v3 != 5120 )
    {
      goto LABEL_33;
    }
    LocaleName.Buffer = (PWCH)&v18;
    LocaleName.MaximumLength = 170;
    if ( RtlLcidToLocaleName(v3, &LocaleName, 0, 0) >= 0 )
    {
      result = (LCID *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( result )
        goto LABEL_12;
    }
    goto LABEL_33;
  }
  switch ( v3 )
  {
    case 0xC00u:
    case 0u:
      goto LABEL_2;
    case 0x7Fu:
      result = (LCID *)gpInvLocHashN;
      goto LABEL_11;
    case 0x800u:
      result = (LCID *)GetSystemLocaleHashNode();
      goto LABEL_11;
  }
LABEL_33:
  if ( v3 != *(_DWORD *)GetSystemLocaleHashNode() )
    goto LABEL_36;
  result = (LCID *)GetSystemLocaleHashNode();
LABEL_11:
  if ( result )
  {
LABEL_12:
    *a1 = *result;
    return result;
  }
LABEL_36:
  result = (LCID *)GetLocHashNode(*a1, v4);
  if ( !result )
  {
    if ( !(unsigned int)IsTransientLcid(*a1) )
      return (LCID *)v14;
    result = *(LCID **)(GetCurrentNlsCache(v15, v14) + 16);
    goto LABEL_12;
  }
  return result;
}
