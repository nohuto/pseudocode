/*
 * XREFs of SHGetUserSidStringFallbackForImpersonation @ 0x18052D468
 * Callers:
 *     ?_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z @ 0x18031195C (-_GetHomeGroupSharingStatus@CPublishedItemsFolder@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x18035F594 (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803D724C (-DoesOverlapWithOtherSyncRoots@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z @ 0x1803D9FA4 (-GetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0_NPEAPEAG@Z.c)
 *     ?RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DB9AC (-RemovePendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z @ 0x1803DC00C (-RemoveUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG@Z.c)
 *     ?SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DC9DC (-SetPendingRedirectionUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 *     ?SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z @ 0x1803DDE4C (-SetUserSyncRoot@CSyncRootManagerCache@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180047718 (ResultFromKnownLastError.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x1800B970C (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 */

__int64 __fastcall SHGetUserSidStringFallbackForImpersonation(WCHAR *a1, char **a2)
{
  int Error; // ebx
  HLOCAL v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-28h]
  LPWSTR StringSid; // [rsp+50h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+58h] [rbp+10h] BYREF

  StringSid = a1;
  *a2 = 0LL;
  Error = SHQueryToken<_TOKEN_USER>((__int64)a1, (DWORD)a2, 1, &hMem);
  if ( Error >= 0 )
  {
    v4 = hMem;
    if ( ConvertSidToStringSidW(*(PSID *)hMem, &StringSid) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( StringSid[v7] );
      Error = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, StringSid, v7, v9, a2);
      LocalFree(StringSid);
    }
    LocalFree(v4);
  }
  return (unsigned int)Error;
}
