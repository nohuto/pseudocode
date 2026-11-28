/*
 * XREFs of GetUserOverrideWord @ 0x180017C10
 * Callers:
 *     EnumDateTime @ 0x18000705C (EnumDateTime.c)
 *     GetNumberFormatWorker @ 0x180009A20 (GetNumberFormatWorker.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetUserInfoWord @ 0x1800AEB30 (GetUserInfoWord.c)
 *     GetCurrencyFormatWorker @ 0x1800B6538 (GetCurrencyFormatWorker.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x18000A120 (OpenRegistryInternationalKey.c)
 *     NlsUpdateCacheInfo @ 0x18000A3B0 (NlsUpdateCacheInfo.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 */

__int64 __fastcall GetUserOverrideWord(__int64 a1, __int64 a2, __int64 a3, __int16 *a4)
{
  unsigned int v8; // ebx
  __int64 CurrentNlsCache; // rdi
  __int16 v10; // ax
  bool v11; // zf
  __int16 v12; // ax
  __int16 v13; // cx
  int v15; // eax
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  CurrentNlsCache = GetCurrentNlsCache(a1);
  if ( *(_DWORD *)(CurrentNlsCache + 1956) != 1 )
  {
    Handle = 0LL;
    v15 = OpenRegistryInternationalKey(&Handle, 0x20019u);
    Handle = (HANDLE)((unsigned __int64)Handle & -(__int64)(v15 != 0));
    NlsUpdateCacheInfo(CurrentNlsCache + 24, Handle, 1);
    if ( Handle )
      NtClose(Handle);
  }
  *a4 = -1;
  v10 = -1;
  if ( a2 )
  {
    v10 = *(_WORD *)(CurrentNlsCache + a2 + 24);
    *a4 = v10;
  }
  v11 = v10 == -1;
  if ( v10 == -1 )
  {
    v12 = -1;
    if ( a3 )
    {
      v13 = *(_WORD *)(CurrentNlsCache + a3 + 24);
      *a4 = v13;
      v12 = v13;
      if ( *(_QWORD *)(CurrentNlsCache + 16) != a1 )
      {
        *a4 = -1;
        v12 = -1;
      }
    }
    v11 = v12 == -1;
  }
  LOBYTE(v8) = !v11;
  return v8;
}
