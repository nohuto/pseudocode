/*
 * XREFs of GetUserOverrideString @ 0x180017980
 * Callers:
 *     EnumDateTime @ 0x18000705C (EnumDateTime.c)
 *     GetNumberFormatWorker @ 0x180009A20 (GetNumberFormatWorker.c)
 *     DoFormatNumber @ 0x180009B64 (DoFormatNumber.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetUserInfo @ 0x1800AEB00 (GetUserInfo.c)
 *     SetLocaleInfoHelper @ 0x1800AF834 (SetLocaleInfoHelper.c)
 *     DoFormatCurrency @ 0x1800B5CE8 (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800B6538 (GetCurrencyFormatWorker.c)
 * Callees:
 *     NlsInitIsInteractiveUserProcess @ 0x18000772C (NlsInitIsInteractiveUserProcess.c)
 *     GetNlsTebCache @ 0x1800098A0 (GetNlsTebCache.c)
 *     OpenRegistryInternationalKey @ 0x18000A120 (OpenRegistryInternationalKey.c)
 *     NlsUpdateCacheInfo @ 0x18000A3B0 (NlsUpdateCacheInfo.c)
 *     UpdateNlsInfoCache @ 0x18000B220 (UpdateNlsInfoCache.c)
 *     NlsCheckStaleCache @ 0x180038FD0 (NlsCheckStaleCache.c)
 */

__int64 __fastcall GetUserOverrideString(HANDLE a1, __int64 a2, __int64 a3, _WORD *a4, unsigned __int64 a5, int a6)
{
  unsigned int v6; // r12d
  char *v11; // rdi
  unsigned __int64 v12; // rbx
  HANDLE *NlsTebCache; // r14
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  int v16; // r8d
  unsigned __int64 v17; // rdx
  _WORD *v18; // rax
  unsigned __int64 v19; // rdx
  signed __int64 v20; // rdi
  __int16 v21; // cx
  int v23; // ecx
  HANDLE v24; // rdx
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v11 = 0LL;
  if ( a2 || a3 )
  {
    v12 = a5;
    if ( a5 < 2 )
      return 0LL;
    NlsTebCache = 0LL;
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( (_DWORD)IsImpersonating )
    {
      v23 = IsImpersonating - 1;
      if ( v23 )
      {
        if ( v23 == 1 )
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
        IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
      if ( IsInteractiveUserProcess )
      {
        if ( dword_18023F4F4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
          word_18023F4FA = 1;
        NlsTebCache = &gNlsProcessLocalCache;
        if ( word_18023F4FA )
          UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
      }
      else
      {
        NlsCheckStaleCache(IsImpersonating, 1LL);
        NlsTebCache = &gNlsProcessLocalCache;
      }
    }
    if ( *((_WORD *)NlsTebCache + 1020) != 3 )
      RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    if ( *((_DWORD *)NlsTebCache + 489) != 1 )
    {
      Handle = 0LL;
      if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
      {
        v24 = Handle;
      }
      else
      {
        v24 = 0LL;
        Handle = 0LL;
      }
      NlsUpdateCacheInfo((__int64)(NlsTebCache + 3), v24, 1);
      if ( Handle )
        NtClose(Handle);
    }
    if ( a2 && (v11 = (char *)NlsTebCache + a2 + 24) != 0LL && *(_WORD *)v11 != 0xFFFF
      || !a3
      || (v11 = (char *)NlsTebCache + a3 + 24, NlsTebCache[2] == a1) )
    {
      if ( v11 && *(_WORD *)v11 != 0xFFFF )
      {
        v16 = 0;
        v17 = (unsigned int)*(unsigned __int16 *)v11 + 1;
        if ( v12 - 1 > 0x7FFFFFFE )
          v16 = -2147024809;
        if ( v16 < 0 )
        {
          if ( v12 )
            *a4 = 0;
          goto LABEL_31;
        }
        if ( v17 <= 0x7FFFFFFE )
        {
          v18 = a4;
          v16 = 0;
          if ( v12 )
          {
            v19 = v17 - v12;
            v20 = v11 - (char *)a4;
            while ( v19 + v12 )
            {
              v21 = *(_WORD *)((char *)v18 + v20);
              if ( !v21 )
                break;
              *v18++ = v21;
              if ( !--v12 )
                goto LABEL_54;
            }
          }
          else
          {
LABEL_54:
            --v18;
            v16 = -2147024774;
          }
          *v18 = 0;
LABEL_31:
          if ( v16 >= 0 )
            goto LABEL_32;
          goto LABEL_41;
        }
        *a4 = 0;
      }
    }
LABEL_41:
    *a4 = -1;
LABEL_32:
    if ( *((_WORD *)NlsTebCache + 1020) != 3 )
      RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
    if ( !a6 || a4[1] )
    {
      LOBYTE(v6) = *a4 != 0xFFFF;
      return v6;
    }
    return 0LL;
  }
  return 0LL;
}
