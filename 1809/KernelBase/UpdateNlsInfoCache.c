/*
 * XREFs of UpdateNlsInfoCache @ 0x18003E828
 * Callers:
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     NlsIsUserDefaultLocale @ 0x18003CA50 (NlsIsUserDefaultLocale.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetUserOverrideString @ 0x18003CF40 (GetUserOverrideString.c)
 *     GetNlsTebCache @ 0x18003D290 (GetNlsTebCache.c)
 *     GetUserDefaultLCID @ 0x18003D450 (GetUserDefaultLCID.c)
 *     NlsCheckStaleCache @ 0x180040D30 (NlsCheckStaleCache.c)
 * Callees:
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetSystemLocaleHashNode @ 0x180039464 (GetSystemLocaleHashNode.c)
 *     NlsUpdateCacheInfo @ 0x18003E9B0 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x18003ED70 (OpenRegistryInternationalKeyWrapper.c)
 *     CsrBasepNlsGetUserInfo @ 0x18003F858 (CsrBasepNlsGetUserInfo.c)
 */

void __fastcall UpdateNlsInfoCache(__int64 a1, unsigned int a2)
{
  __int16 v4; // ax
  HANDLE v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rax
  int UserInfo; // ebx
  HANDLE Handle; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_WORD *)(a1 + 1848) != 3 )
  {
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
    if ( *(_WORD *)(a1 + 1848) != 3 && !*(_WORD *)(a1 + 1850) )
      goto LABEL_16;
  }
  v4 = *(_WORD *)(a1 + 1848);
  *(_WORD *)(a1 + 1850) = 2;
  if ( v4 != 1 || (UserInfo = CsrBasepNlsGetUserInfo((void *)(a1 + 24)), *(_WORD *)(a1 + 1848) != 1) || UserInfo < 0 )
  {
    Handle = 0LL;
    OpenRegistryInternationalKeyWrapper(&Handle, a1);
    v5 = Handle;
    NlsUpdateCacheInfo(a1 + 24, Handle, a2);
    if ( *(_WORD *)(a1 + 1848) == 3 )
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
    _InterlockedExchange64((volatile __int64 *)(a1 + 16), (__int64)GetNamedLocaleHashNode((char *)(a1 + 26), 0));
    if ( !v6 )
      gpOneCustomHashNode = 0LL;
    v7 = *(_QWORD *)(a1 + 16);
  }
  if ( !v7 )
    *(_QWORD *)(a1 + 16) = GetSystemLocaleHashNode();
  _InterlockedCompareExchange16((volatile signed __int16 *)(a1 + 1850), 0, 2);
  if ( *(_WORD *)(a1 + 1848) != 3 )
LABEL_16:
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
}
