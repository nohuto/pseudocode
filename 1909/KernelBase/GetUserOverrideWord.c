/*
 * XREFs of GetUserOverrideWord @ 0x180042490
 * Callers:
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 *     EnumDateTime @ 0x18006D5DC (EnumDateTime.c)
 *     GetNumberFormatWorker @ 0x180073C84 (GetNumberFormatWorker.c)
 *     GetUserInfoWord @ 0x1800C3420 (GetUserInfoWord.c)
 *     GetCurrencyFormatWorker @ 0x1800CBB6C (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x180044980 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x180044DE0 (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall GetUserOverrideWord(HANDLE a1, __int64 a2, __int64 a3, __int16 *a4)
{
  unsigned int v8; // ebx
  HANDLE *CurrentNlsCache; // rdi
  __int16 v10; // ax
  bool v11; // zf
  __int16 v12; // ax
  __int16 v13; // cx
  int v15; // eax
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  CurrentNlsCache = GetCurrentNlsCache();
  if ( *((_DWORD *)CurrentNlsCache + 441) != 1 )
  {
    Handle = 0LL;
    v15 = OpenRegistryInternationalKey(&Handle, 0x20019u);
    Handle = (HANDLE)((unsigned __int64)Handle & -(__int64)(v15 != 0));
    NlsUpdateCacheInfo(CurrentNlsCache + 3, Handle, 1LL);
    if ( Handle )
      NtClose(Handle);
  }
  *a4 = -1;
  v10 = -1;
  if ( a2 )
  {
    v10 = *(_WORD *)((char *)CurrentNlsCache + a2 + 24);
    *a4 = v10;
  }
  v11 = v10 == -1;
  if ( v10 == -1 )
  {
    v12 = -1;
    if ( a3 )
    {
      v13 = *(_WORD *)((char *)CurrentNlsCache + a3 + 24);
      *a4 = v13;
      v12 = v13;
      if ( CurrentNlsCache[2] != a1 )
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
