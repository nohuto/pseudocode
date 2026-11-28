/*
 * XREFs of GetUserOverrideString @ 0x1800232F0
 * Callers:
 *     GetLocaleInfoHelper @ 0x18001EE60 (GetLocaleInfoHelper.c)
 *     GetNumberFormatWorker @ 0x180068D64 (GetNumberFormatWorker.c)
 *     DoFormatNumber @ 0x180068EA0 (DoFormatNumber.c)
 *     EnumDateTime @ 0x18006A5EC (EnumDateTime.c)
 *     GetUserInfo @ 0x1800CAF30 (GetUserInfo.c)
 *     SetLocaleInfoHelper @ 0x1800CBBC8 (SetLocaleInfoHelper.c)
 *     DoFormatCurrency @ 0x1800D2B9C (DoFormatCurrency.c)
 *     GetCurrencyFormatWorker @ 0x1800D33F0 (GetCurrencyFormatWorker.c)
 * Callees:
 *     NlsUpdateCacheInfo @ 0x180019168 (NlsUpdateCacheInfo.c)
 *     GetCurrentNlsCache @ 0x180021750 (GetCurrentNlsCache.c)
 *     OpenRegistryInternationalKey @ 0x180032A3C (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall GetUserOverrideString(HANDLE a1, __int64 a2, __int64 a3, _WORD *a4, unsigned __int64 a5, int a6)
{
  unsigned int v6; // ebx
  char *v11; // rdi
  unsigned __int64 v12; // rsi
  HANDLE *CurrentNlsCache; // rbp
  signed int v14; // eax
  unsigned __int64 v15; // rdx
  _WORD *v16; // rcx
  signed __int64 v17; // rdi
  __int16 v18; // ax
  _WORD *v19; // rax
  int v21; // eax
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v11 = 0LL;
  if ( !a2 && !a3 )
    return 0LL;
  v12 = a5;
  if ( a5 < 2 )
    return 0LL;
  CurrentNlsCache = GetCurrentNlsCache();
  if ( *((_WORD *)CurrentNlsCache + 842) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *((_DWORD *)CurrentNlsCache + 400) != 1 )
  {
    Handle = 0LL;
    v21 = OpenRegistryInternationalKey(&Handle, 0x20019u);
    Handle = (HANDLE)((unsigned __int64)Handle & -(__int64)(v21 != 0));
    NlsUpdateCacheInfo((_DWORD *)CurrentNlsCache + 6, Handle, 1);
    if ( Handle )
      NtClose(Handle);
  }
  if ( !a2 || (v11 = (char *)CurrentNlsCache + a2 + 24) == 0LL || *(_WORD *)v11 == 0xFFFF )
  {
    if ( a3 )
    {
      v11 = (char *)CurrentNlsCache + a3 + 24;
      if ( CurrentNlsCache[2] != a1 )
        v11 = 0LL;
    }
  }
  if ( !v11 || *(_WORD *)v11 == 0xFFFF )
    goto LABEL_33;
  v14 = 0;
  if ( v12 > 0x7FFFFFFF )
    v14 = -2147024809;
  if ( v14 < 0 )
  {
    *a4 = 0;
  }
  else
  {
    v15 = *(unsigned __int16 *)v11 + 1LL - v12;
    v16 = a4;
    v17 = v11 - (char *)a4;
    do
    {
      if ( !(v15 + v12) )
        break;
      v18 = *(_WORD *)((char *)v16 + v17);
      if ( !v18 )
        break;
      *v16++ = v18;
      --v12;
    }
    while ( v12 );
    v19 = v16 - 1;
    if ( v12 )
      v19 = v16;
    *v19 = 0;
    v14 = v12 == 0 ? 0x8007007A : 0;
  }
  if ( v14 < 0 )
LABEL_33:
    *a4 = -1;
  if ( *((_WORD *)CurrentNlsCache + 842) != 3 )
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  if ( a6 && !a4[1] )
    return 0LL;
  LOBYTE(v6) = *a4 != 0xFFFF;
  return v6;
}
