/*
 * XREFs of GetUserOverrideString @ 0x180041560
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 *     EnumDateTime @ 0x18006CBFC (EnumDateTime.c)
 *     GetNumberFormatWorker @ 0x180073344 (GetNumberFormatWorker.c)
 *     DoFormatNumber @ 0x180073480 (DoFormatNumber.c)
 *     GetUserInfo @ 0x1800C3910 (GetUserInfo.c)
 *     SetLocaleInfoHelper @ 0x1800C4730 (SetLocaleInfoHelper.c)
 *     DoFormatCurrency @ 0x1800CB838 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800CC08C (GetCurrencyFormatWorker.c)
 * Callees:
 *     NlsCheckStaleCache @ 0x1800417FC (NlsCheckStaleCache.c)
 *     GetNlsTebCache @ 0x1800423B4 (GetNlsTebCache.c)
 *     UpdateNlsInfoCache @ 0x180044528 (UpdateNlsInfoCache.c)
 *     NlsUpdateCacheInfo @ 0x1800446B0 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x180044B10 (OpenRegistryInternationalKey.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180071754 (NlsInitIsInteractiveUserProcess.c)
 */

__int64 __fastcall GetUserOverrideString(HANDLE a1, __int64 a2, __int64 a3, _WORD *a4, unsigned __int64 a5, int a6)
{
  unsigned int v6; // r15d
  char *v11; // rdi
  unsigned __int64 v12; // rbx
  HANDLE *NlsTebCache; // r13
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  int v16; // r8d
  _WORD *v17; // rax
  unsigned __int64 v18; // rdx
  signed __int64 v19; // rdi
  __int16 v20; // cx
  int v22; // ecx
  HANDLE v23; // rdx
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v11 = 0LL;
  if ( !a2 && !a3 )
    return 0LL;
  v12 = a5;
  if ( a5 < 2 )
    return 0LL;
  NlsTebCache = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v22 = IsImpersonating - 1;
    if ( v22 )
    {
      if ( v22 == 1 )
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
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, 1LL, a3);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18026D1B4 != *(_DWORD *)(gpServerNlsUserInfo + 1820) )
        word_18026D1BA = 1;
      NlsTebCache = &gNlsProcessLocalCache;
      if ( word_18026D1BA )
        UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
    }
    else
    {
      NlsCheckStaleCache(IsImpersonating, 1LL, a3);
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  if ( *((_WORD *)NlsTebCache + 924) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *((_DWORD *)NlsTebCache + 441) != 1 )
  {
    Handle = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
    {
      v23 = Handle;
    }
    else
    {
      v23 = 0LL;
      Handle = 0LL;
    }
    NlsUpdateCacheInfo(NlsTebCache + 3, v23, 1LL);
    if ( Handle )
      NtClose(Handle);
  }
  if ( !a2 || (v11 = (char *)NlsTebCache + a2 + 24) == 0LL || *(_WORD *)v11 == 0xFFFF )
  {
    if ( a3 )
    {
      v11 = (char *)NlsTebCache + a3 + 24;
      if ( NlsTebCache[2] != a1 )
        goto LABEL_37;
    }
  }
  if ( !v11 || *(_WORD *)v11 == 0xFFFF )
    goto LABEL_37;
  v16 = 0;
  if ( v12 - 1 > 0x7FFFFFFE )
    v16 = -2147024809;
  if ( v16 < 0 )
  {
    if ( v12 )
      *a4 = 0;
  }
  else
  {
    v17 = a4;
    v16 = 0;
    if ( v12 )
    {
      v18 = *(unsigned __int16 *)v11 + 1LL - v12;
      v19 = v11 - (char *)a4;
      while ( v18 + v12 )
      {
        v20 = *(_WORD *)((char *)v17 + v19);
        if ( !v20 )
          break;
        *v17++ = v20;
        if ( !--v12 )
          goto LABEL_50;
      }
    }
    else
    {
LABEL_50:
      --v17;
      v16 = -2147024774;
    }
    *v17 = 0;
  }
  if ( v16 < 0 )
LABEL_37:
    *a4 = -1;
  if ( *((_WORD *)NlsTebCache + 924) != 3 )
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  if ( a6 && !a4[1] )
    return 0LL;
  LOBYTE(v6) = *a4 != 0xFFFF;
  return v6;
}
