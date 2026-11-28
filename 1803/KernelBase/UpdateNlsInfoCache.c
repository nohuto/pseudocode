/*
 * XREFs of UpdateNlsInfoCache @ 0x18000B220
 * Callers:
 *     GetUserDefaultLCID @ 0x1800097C0 (GetUserDefaultLCID.c)
 *     GetNlsTebCache @ 0x1800098A0 (GetNlsTebCache.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180017980 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     NlsCheckStaleCache @ 0x180038FD0 (NlsCheckStaleCache.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x18000A318 (OpenRegistryInternationalKeyWrapper.c)
 *     NlsUpdateCacheInfo @ 0x18000A3B0 (NlsUpdateCacheInfo.c)
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180011EB4 (GetSystemLocaleHashNode.c)
 *     CsrBasepNlsGetUserInfo @ 0x180067EEC (CsrBasepNlsGetUserInfo.c)
 */

void __fastcall UpdateNlsInfoCache(__int64 a1, int a2)
{
  __int16 v4; // ax
  HANDLE v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rax
  int UserInfo; // ebx
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 2040) != 3 )
  {
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    if ( *(_WORD *)(a1 + 2040) != 3 && !*(_WORD *)(a1 + 2042) )
      goto LABEL_16;
  }
  v4 = *(_WORD *)(a1 + 2040);
  *(_WORD *)(a1 + 2042) = 2;
  if ( v4 != 1 || (UserInfo = CsrBasepNlsGetUserInfo(a1 + 24), *(_WORD *)(a1 + 2040) != 1) || UserInfo < 0 )
  {
    Handle = 0LL;
    OpenRegistryInternationalKeyWrapper(&Handle, (HANDLE *)a1);
    v5 = Handle;
    NlsUpdateCacheInfo(a1 + 24, Handle, a2);
    if ( *(_WORD *)(a1 + 2040) == 3 )
    {
      if ( v5 )
        NtClose(v5);
    }
  }
  if ( *(_WORD *)(a1 + 24) == 0xFFFF )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v7 = 0LL;
  }
  else
  {
    v6 = gpOneCustomHashNode;
    _InterlockedExchange64((volatile __int64 *)(a1 + 16), GetNamedLocaleHashNode((STRSAFE_LPCWSTR)(a1 + 26)));
    if ( !v6 )
      gpOneCustomHashNode = 0LL;
    v7 = *(_QWORD *)(a1 + 16);
  }
  if ( !v7 )
    *(_QWORD *)(a1 + 16) = GetSystemLocaleHashNode();
  _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 2042), 0, 2);
  if ( *(_WORD *)(a1 + 2040) != 3 )
LABEL_16:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
}
