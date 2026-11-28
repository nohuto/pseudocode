/*
 * XREFs of NlsValidateLocale @ 0x1800245D0
 * Callers:
 *     GetNumberFormatW @ 0x180003470 (GetNumberFormatW.c)
 *     GetGeoInfoW @ 0x1800183A0 (GetGeoInfoW.c)
 *     SetThreadUILanguage @ 0x18001C040 (SetThreadUILanguage.c)
 *     MultiByteToWideChar @ 0x18001F700 (MultiByteToWideChar.c)
 *     StrCmpNW @ 0x1800231A0 (StrCmpNW.c)
 *     StrCmpW @ 0x180023520 (StrCmpW.c)
 *     VerpQueryValue @ 0x180024B4C (VerpQueryValue.c)
 *     StrCmpNIW @ 0x1800262E0 (StrCmpNIW.c)
 *     StrCmpIW @ 0x180026750 (StrCmpIW.c)
 *     VerLanguageNameW @ 0x18004C8F0 (VerLanguageNameW.c)
 *     WideCharToMultiByte @ 0x18004D5C0 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x18004EBAC (GET_CP_HASH_NODE.c)
 *     GetCPHashNode @ 0x18004ECA0 (GetCPHashNode.c)
 *     GetDateFormatW @ 0x180075170 (GetDateFormatW.c)
 *     IsValidLocale @ 0x18007C5D0 (IsValidLocale.c)
 *     GetTimeFormatW @ 0x18007CE00 (GetTimeFormatW.c)
 *     GetNLSVersion @ 0x18007F8C0 (GetNLSVersion.c)
 *     InternalLcidToName @ 0x18007FA90 (InternalLcidToName.c)
 *     ConvertDefaultLocale @ 0x180086060 (ConvertDefaultLocale.c)
 *     GetCalendarInfoW @ 0x18008F340 (GetCalendarInfoW.c)
 *     FindNLSString @ 0x1800ECA10 (FindNLSString.c)
 *     SetCalendarInfoW @ 0x1800EE320 (SetCalendarInfoW.c)
 *     SetLocaleInfoHelper @ 0x1800EE508 (SetLocaleInfoHelper.c)
 *     SetLocaleInfoW @ 0x1800EF2B0 (SetLocaleInfoW.c)
 *     EnumCalendarInfoExW @ 0x1800EFFA0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800F0010 (EnumCalendarInfoW.c)
 *     EnumDateFormatsExW @ 0x1800F0080 (EnumDateFormatsExW.c)
 *     EnumDateFormatsW @ 0x1800F00E0 (EnumDateFormatsW.c)
 *     EnumTimeFormatsW @ 0x1800F01D0 (EnumTimeFormatsW.c)
 *     GetCurrencyFormatW @ 0x1800F5CA0 (GetCurrencyFormatW.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x18001A738 (OpenRegistryInternationalKeyWrapper.c)
 *     UpdateNlsInfoCache @ 0x18001AB98 (UpdateNlsInfoCache.c)
 *     GetLocHashNode @ 0x18001B07C (GetLocHashNode.c)
 *     GetNlsTebCache @ 0x18001C870 (GetNlsTebCache.c)
 *     GetNamedLocaleHashNode @ 0x18001CB40 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180022DC0 (GetCurrentNlsCache.c)
 *     WaitForSingleObjectEx @ 0x180023040 (WaitForSingleObjectEx.c)
 *     CreateEventW @ 0x18002B9C0 (CreateEventW.c)
 *     SetupSystemLocaleHashNode @ 0x1800505D4 (SetupSystemLocaleHashNode.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800792C4 (NlsInitIsInteractiveUserProcess.c)
 *     IsTransientLcid @ 0x180081AD0 (IsTransientLcid.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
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
      if ( dword_1802B9230 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
        word_1802B9236 = 1;
      if ( !word_1802B9236 )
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
          word_1802B9236 = 1;
          RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
          if ( !Event )
            Event = CreateEventW(0LL, 0, 0, 0LL);
          if ( Event )
            NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
          RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
        }
      }
      if ( !word_1802B9236 )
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
      SetupSystemLocaleHashNode(0LL);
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
  SetupSystemLocaleHashNode(0LL);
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
