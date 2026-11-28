/*
 * XREFs of ??_ECSyncRootManager@@EEAAPEAXI@Z @ 0x18004BD50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@registry_watcher_state@details@wil@@QEAAXXZ @ 0x180027404 (-Release@registry_watcher_state@details@wil@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x18004B218 (-RemoveAll@-$CTSimpleArray@PEAVCStorageProviderRootsCache@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVC.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCStorageProviderRootsCache@@V?$CTPolicyLocalMem@VCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x18009E1D0 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCStorageProviderRootsCache@@V-$CTPolicyLocalMem@VCSt.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

CSyncRootManager *__fastcall CSyncRootManager::`vector deleting destructor'(CSyncRootManager *this, char a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // rcx
  HANDLE ProcessHeap; // rax
  wil::details::registry_watcher_state *v8; // rcx

  *(_QWORD *)this = &CSyncRootManager::`vftable';
  *((_QWORD *)this + 4) = &CSyncRootManager::`vftable'{for `ISyncRootManager'};
  *((_QWORD *)this + 5) = &CSyncRootManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISyncRootManagerPriv>'};
  v4 = (_QWORD *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    *((_QWORD *)this + 8) = 0LL;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
    {
      v8 = (wil::details::registry_watcher_state *)v4[6];
      if ( v8 )
        wil::details::registry_watcher_state::Release(v8);
      CSimplePointerArray<CStorageProviderRootsCache,CTPolicyLocalMem<CStorageProviderRootsCache>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>>::RemoveAndReleaseAll(v4 + 2);
      CTSimpleArray<CStorageProviderRootsCache *,4294967294,CTPolicyCoTaskMem<CStorageProviderRootsCache *>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>,CSimpleArrayStandardMergeHelper<CStorageProviderRootsCache *>>::RemoveAll((__int64)(v4 + 2));
      CZeroInitNew::operator delete(v4);
    }
  }
  *((_DWORD *)this + 13) = -1073741823;
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    *((_QWORD *)this + 3) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
