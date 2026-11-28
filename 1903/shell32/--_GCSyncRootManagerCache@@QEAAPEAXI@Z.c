/*
 * XREFs of ??_GCSyncRootManagerCache@@QEAAPEAXI@Z @ 0x1803D6984
 * Callers:
 *     ??_ECSyncRootManager@@EEAAPEAXI@Z @ 0x180053750 (--_ECSyncRootManager@@EEAAPEAXI@Z.c)
 *     ?Release@CSyncRootManagerCache@@QEAAKXZ @ 0x1803DB514 (-Release@CSyncRootManagerCache@@QEAAKXZ.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180041294 (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1803D6A34 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCStorageProviderRootsCache@@V?$CTPolicyLocalMem@VCStorageProviderRootsCache@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCStorageProviderRootsCache@@@@@@QEAAXXZ @ 0x1803DB7B8 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCStorageProviderRootsCache@@V-$CTPolicyLocalMem@VCSt.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x1803DEEA4 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

CSyncRootManagerCache *__fastcall CSyncRootManagerCache::`scalar deleting destructor'(CSyncRootManagerCache *this)
{
  __int64 v1; // rdi
  unsigned int v3; // edx
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 6);
  if ( v1 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v1 + 152));
    SRWLock[0] = (PSRWLOCK)(v1 + 152);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 148), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v1, v3);
    }
    if ( SRWLock[0] )
      ReleaseSRWLockExclusive(SRWLock[0]);
  }
  CSimplePointerArray<CStorageProviderRootsCache,CTPolicyLocalMem<CStorageProviderRootsCache>,CSimpleArrayStandardCompareHelper<CStorageProviderRootsCache *>>::RemoveAndReleaseAll((char *)this + 16);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)this + 16);
  operator delete(this);
  return this;
}
