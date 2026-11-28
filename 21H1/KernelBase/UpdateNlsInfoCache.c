/*
 * XREFs of UpdateNlsInfoCache @ 0x180019438
 * Callers:
 *     GetNlsTebCache @ 0x18001B110 (GetNlsTebCache.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     GetUserDefaultLCID @ 0x180021140 (GetUserDefaultLCID.c)
 *     GetCurrentNlsCache @ 0x180021350 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180022B60 (NlsValidateLocale.c)
 *     GetCSRSSCache @ 0x180024968 (GetCSRSSCache.c)
 *     NlsCheckStaleCache @ 0x180062178 (NlsCheckStaleCache.c)
 * Callees:
 *     OpenRegistryInternationalKeyWrapper @ 0x180018FD8 (OpenRegistryInternationalKeyWrapper.c)
 *     NlsUpdateCacheInfo @ 0x180019078 (NlsUpdateCacheInfo.c)
 *     GetNamedLocaleHashNode @ 0x18001B3C0 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180022910 (GetSystemLocaleHashNode.c)
 *     CsrBasepNlsGetUserInfo @ 0x180075CC8 (CsrBasepNlsGetUserInfo.c)
 */

void __fastcall UpdateNlsInfoCache(__int64 a1, int a2)
{
  __int16 v4; // ax
  HANDLE v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rax
  int UserInfo; // ebx
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 1684) != 3 )
  {
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    if ( *(_WORD *)(a1 + 1684) != 3 && !*(_WORD *)(a1 + 1686) )
      goto LABEL_16;
  }
  v4 = *(_WORD *)(a1 + 1684);
  *(_WORD *)(a1 + 1686) = 2;
  if ( v4 != 1 || (UserInfo = CsrBasepNlsGetUserInfo((void *)(a1 + 24)), *(_WORD *)(a1 + 1684) != 1) || UserInfo < 0 )
  {
    Handle = 0LL;
    OpenRegistryInternationalKeyWrapper(&Handle, (HANDLE *)a1);
    v5 = Handle;
    NlsUpdateCacheInfo((_DWORD *)(a1 + 24), Handle, a2);
    if ( *(_WORD *)(a1 + 1684) == 3 )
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
  _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 1686), 0, 2);
  if ( *(_WORD *)(a1 + 1684) != 3 )
LABEL_16:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
}
