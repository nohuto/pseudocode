/*
 * XREFs of ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18000B984
 * Callers:
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18000B17C (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ??0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18000B6A8 (--0BannerContainer@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18000B794 (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x18000B888 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1802D07E4 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x1802DD0E4 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x180443094 (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x1804492F0 (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 * Callees:
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x18000BA6C (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x18000BAF8 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x18000BBD8 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1804E62D8 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

__int64 __fastcall CDUIResourceManager::InitThread(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  int inited; // edi
  DWORD v6; // eax
  unsigned int v8; // edx

  AcquireSRWLockExclusive((PSRWLOCK)a1);
  if ( *(_DWORD *)(a1 + 12) )
    goto LABEL_5;
  LOBYTE(v4) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, v4);
  if ( inited < 0 )
    goto LABEL_10;
  inited = CDUIResourceManager::_RegisterElements((CDUIResourceManager *)a1);
  if ( inited < 0 )
  {
LABEL_12:
    UnInitProcessPriv(&_ImageBase);
    goto LABEL_10;
  }
  v6 = TlsAlloc();
  *(_DWORD *)(a1 + 16) = v6;
  if ( v6 == -1 )
  {
    inited = -2147467259;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, *(_DWORD *)(a1 + 56));
    goto LABEL_12;
  }
LABEL_5:
  inited = InitThread(a2);
  if ( inited < 0 )
    goto LABEL_21;
  inited = CDUIResourceManager::_InitParserForThread((CDUIResourceManager *)a1);
  if ( inited < 0 )
    UnInitThread();
  else
    ++*(_DWORD *)(a1 + 12);
  if ( inited < 0 )
  {
LABEL_21:
    if ( !*(_DWORD *)(a1 + 12) )
    {
      TlsFree(*(_DWORD *)(a1 + 16));
      v8 = *(_DWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 16) = -1;
      CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, v8);
      UnInitProcessPriv(&_ImageBase);
    }
  }
  else
  {
    SHKeepDUIInitializedForThread(a2);
  }
LABEL_10:
  ReleaseSRWLockExclusive((PSRWLOCK)a1);
  return (unsigned int)inited;
}
