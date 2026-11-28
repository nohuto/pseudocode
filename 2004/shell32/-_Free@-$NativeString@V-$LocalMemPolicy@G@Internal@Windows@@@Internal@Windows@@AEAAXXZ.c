/*
 * XREFs of ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18010D364
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1800F5DCC (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180108960 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18035D200 (--1-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z @ 0x1803E7F9C (--$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ??1CTransferConfirmation@@UEAA@XZ @ 0x1803E852C (--1CTransferConfirmation@@UEAA@XZ.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803EB6B8 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803EC468 (-_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1803EED90 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x180448770 (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 *     ?_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@@Z @ 0x180448CD4 (-_IsOperationUnderSameSyncRoot@CFSTransfer@@AEAAJPEAW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderH.c)
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ @ 0x1804C4710 (-InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ.c)
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z @ 0x1804C5304 (-Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG@Z.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x1804C6BF8 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(__int64 a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
