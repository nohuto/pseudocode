/*
 * XREFs of ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800153DC
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x180002EC0 (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     SHELL32_CSyncRootManager_CreateInstance @ 0x1800153D0 (SHELL32_CSyncRootManager_CreateInstance.c)
 *     _anonymous_namespace_::_GetSyncEngineHandlerFromItem @ 0x1803C2EC0 (_anonymous_namespace_--_GetSyncEngineHandlerFromItem.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x1803C2FA0 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x1803DA670 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 *     _lambda_5326108c6b61b861bf9d0ebfb3384e1e_::operator() @ 0x18041EC28 (_lambda_5326108c6b61b861bf9d0ebfb3384e1e_--operator().c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1804270D0 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1804275BC (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAAXPEAVCSyncRootManager@@@Z @ 0x180015490 (-Attach@-$ComPtr@VCSyncRootManager@@@WRL@Microsoft@@QEAAXPEAVCSyncRootManager@@@Z.c)
 *     ??0CSyncRootManager@@QEAA@XZ @ 0x1800154C0 (--0CSyncRootManager@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootManager_CreateInstance(const struct _GUID *a1, void **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, const struct _GUID *, void **); // rbx
  unsigned int v5; // edi
  CSyncRootManager *v6; // rax
  CSyncRootManager *v7; // rax
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v9 = 0LL;
  v5 = -2147024882;
  v6 = (CSyncRootManager *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v7 = CSyncRootManager::CSyncRootManager(v6);
    Microsoft::WRL::ComPtr<CSyncRootManager>::Attach(&v9, v7);
    v2 = v9;
    if ( !v9 )
      return v5;
    v5 = (**v9)(v9, a1, a2);
  }
  if ( v2 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **)))(*v2)[2])(v2);
  return v5;
}
