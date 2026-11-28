/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@VCStorageProviderRootsCache@@V?$CTPolicyLocalMem@VCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x18009E1D0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002B8D0 (-CreateInstance@-$SimpleClassFactory@VCSyncRootManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyncRootManager@@UISyncRootManagerPriv@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002BD00 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UISyn.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x18004B668 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 *     ??_ECSyncRootManager@@EEAAPEAXI@Z @ 0x18004BD50 (--_ECSyncRootManager@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18009E058 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

void __fastcall CSimplePointerArray<CStorageProviderRootsCache,CTPolicyLocalMem<CStorageProviderRootsCache>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>>::RemoveAndReleaseAll(
        _QWORD *a1)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a1[1]; ++i )
    CTContainer_PolicyLocalMem::DestroyMem(*(void **)(*a1 + 8 * i));
  CTSimpleArray<CStorageProviderRootsCache *,4294967294,CTPolicyCoTaskMem<CStorageProviderRootsCache *>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>,CSimpleArrayStandardMergeHelper<CStorageProviderRootsCache *>>::RemoveAll((__int64)a1);
}
