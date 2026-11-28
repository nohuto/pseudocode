/*
 * XREFs of ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x180019DE0
 * Callers:
 *     ??$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x180019BF0 (--$GetClassObject@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGAEBU_GUID@@2PEAPEAX@Z.c)
 *     ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x180019CA4 (--$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetCacheEntry(
        Microsoft::WRL::Details::ModuleBase *modulePtr,
        unsigned int *flags,
        const _GUID *riid,
        const Microsoft::WRL::Details::CreatorMap *entry,
        IUnknown **ppFactory)
{
  IUnknown **v5; // r14
  _RTL_SRWLOCK *v10; // rbx
  Microsoft::WRL::Details::FactoryCache *factoryCache; // rax
  unsigned int v12; // ebx
  __int64 result; // rax
  IUnknown **v14; // rdi
  _RTL_SRWLOCK *v15; // rbx
  Microsoft::WRL::Details::FactoryCache *v16; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive writeLock; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared readLock; // [rsp+88h] [rbp+48h] BYREF

  v5 = ppFactory;
  ppFactory = 0LL;
  *v5 = 0LL;
  if ( entry->factoryCache->factory )
  {
    v10 = modulePtr->GetLock(modulePtr);
    AcquireSRWLockShared(v10);
    factoryCache = entry->factoryCache;
    readLock.sync_ = v10;
    if ( factoryCache->factory )
    {
      ppFactory = (IUnknown **)DecodePointer(factoryCache->factory);
      v12 = ((__int64 (__fastcall *)(IUnknown **, const _GUID *, IUnknown **))(*ppFactory)->__vftable)(
              ppFactory,
              riid,
              v5);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&readLock);
      return v12;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&readLock);
  }
  result = entry->factoryCreator(flags, entry, riid, &ppFactory);
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)flags & 4) != 0 )
      goto LABEL_10;
    v14 = 0LL;
    v15 = modulePtr->GetLock(modulePtr);
    AcquireSRWLockExclusive(v15);
    v16 = entry->factoryCache;
    writeLock.sync_ = v15;
    if ( v16->factory )
    {
      v14 = (IUnknown **)DecodePointer(v16->factory);
      ((void (__fastcall *)(IUnknown **))(*v14)[1].__vftable)(v14);
    }
    else
    {
      entry->factoryCache->factory = (IUnknown *)EncodePointer(ppFactory);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&writeLock);
    if ( v14 )
    {
      ((void (__fastcall *)(IUnknown **))(*ppFactory)[2].__vftable)(ppFactory);
      ((void (__fastcall *)(IUnknown **))(*ppFactory)[2].__vftable)(ppFactory);
    }
    else
    {
LABEL_10:
      v14 = ppFactory;
    }
    *v5 = (IUnknown *)v14;
    return 0LL;
  }
  return result;
}
