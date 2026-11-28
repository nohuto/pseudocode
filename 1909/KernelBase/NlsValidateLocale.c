/*
 * XREFs of NlsValidateLocale @ 0x18003EBC0
 * Callers:
 *     GetNumberFormatW @ 0x180003930 (GetNumberFormatW.c)
 *     VerLanguageNameW @ 0x18001E980 (VerLanguageNameW.c)
 *     SetThreadUILanguage @ 0x180038540 (SetThreadUILanguage.c)
 *     StrCmpNW @ 0x18003BE60 (StrCmpNW.c)
 *     StrCmpW @ 0x18003C0E0 (StrCmpW.c)
 *     MultiByteToWideChar @ 0x18003D100 (MultiByteToWideChar.c)
 *     StrCmpIW @ 0x180042310 (StrCmpIW.c)
 *     StrCmpNIW @ 0x1800423D0 (StrCmpNIW.c)
 *     WideCharToMultiByte @ 0x180050590 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18005159C (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x180051690 (GetCPHashNode.c)
 *     GetGeoInfoW @ 0x18006ADF0 (GetGeoInfoW.c)
 *     GetDateFormatW @ 0x18006E800 (GetDateFormatW.c)
 *     IsValidLocale @ 0x180072E70 (IsValidLocale.c)
 *     GetNLSVersion @ 0x1800783C0 (GetNLSVersion.c)
 *     GetTimeFormatW @ 0x1800788F0 (GetTimeFormatW.c)
 *     ConvertDefaultLocale @ 0x180080B10 (ConvertDefaultLocale.c)
 *     InternalLcidToName @ 0x180080FB0 (InternalLcidToName.c)
 *     GetCalendarInfoW @ 0x1800851B0 (GetCalendarInfoW.c)
 *     FindNLSString @ 0x1800C2560 (FindNLSString.c)
 *     SetCalendarInfoW @ 0x1800C3F60 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800C4210 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800C5030 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800C5FA0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800C6010 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800C6080 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800C60E0 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800C61D0 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800CBAE0 (GetCurrencyFormatW.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x18003E9E4 (GetSystemLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     WaitForSingleObjectEx @ 0x180041ED0 (WaitForSingleObjectEx.c)
 *     GetNlsTebCache @ 0x18004220C (GetNlsTebCache.c)
 *     GetLocHashNode @ 0x1800427D8 (GetLocHashNode.c)
 *     UpdateNlsInfoCache @ 0x1800447F8 (UpdateNlsInfoCache.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x180044D40 (OpenRegistryInternationalKeyWrapper.c)
 *     CreateEventW @ 0x180063F80 (CreateEventW.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800720E4 (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x18007B084 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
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
      if ( dword_18026D1D4 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
        word_18026D1DA = 1;
      if ( !word_18026D1DA )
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
          word_18026D1DA = 1;
          RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        }
      }
      if ( !word_18026D1DA )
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
