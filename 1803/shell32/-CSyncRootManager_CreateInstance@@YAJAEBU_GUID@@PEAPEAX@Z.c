/*
 * XREFs of ?CSyncRootManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18009B978
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18001788C (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     SHELL32_CSyncRootManager_CreateInstance @ 0x18009B970 (SHELL32_CSyncRootManager_CreateInstance.c)
 *     _anonymous_namespace_::_GetSyncEngineHandlerFromItem @ 0x18035C9F8 (_anonymous_namespace_--_GetSyncEngineHandlerFromItem.c)
 *     ?_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z @ 0x18035CAD0 (-_IsItemUnderRedirectedSyncRoot@CSyncRootCommandStateBase@@IEAA_NPEAUIShellItemArray@@@Z.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x180371104 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 *     _lambda_5326108c6b61b861bf9d0ebfb3384e1e_::operator() @ 0x1803B4470 (_lambda_5326108c6b61b861bf9d0ebfb3384e1e_--operator().c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1803BC18C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x1803BC658 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x180026BB0 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18002BC30 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@2.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002BD00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyn.c)
 *     ??0CSyncRootManager@@QEAA@XZ @ 0x18004BEC8 (--0CSyncRootManager@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSyncRootManager_CreateInstance(const struct _GUID *a1, void **a2)
{
  _QWORD *v2; // rbx
  unsigned int v5; // edi
  CSyncRootManager *v6; // rax
  volatile int *v7; // rdx
  CSyncRootManager *v8; // rax
  __int64 (__fastcall *v9)(__int64, __int64, void **); // rax
  unsigned int Interface; // eax
  void (__fastcall *v11)(_QWORD *); // rax
  _QWORD **v13; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v2 = 0LL;
  v13 = 0LL;
  v5 = -2147024882;
  v6 = (CSyncRootManager *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CSyncRootManager::CSyncRootManager(v6);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach((__int64 *)&v13, (__int64)v8);
    v2 = v13;
    if ( !v13 )
      return v5;
    v9 = (__int64 (__fastcall *)(__int64, __int64, void **))**v13;
    if ( (char *)v9 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::QueryInterface(
                    (__int64)v13,
                    (__int64)a1,
                    a2);
    else
      Interface = v9((__int64)v13, (__int64)a1, a2);
    v5 = Interface;
  }
  if ( v2 )
  {
    v11 = *(void (__fastcall **)(_QWORD *))(*v2 + 16LL);
    if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,ISyncRootManager,ISyncRootManagerPriv>::Release(
        v2,
        v7);
    else
      v11(v2);
  }
  return v5;
}
