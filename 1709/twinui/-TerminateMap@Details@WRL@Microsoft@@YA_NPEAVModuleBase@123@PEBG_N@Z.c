/*
 * XREFs of ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x18008D608
 * Callers:
 *     ??1?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ @ 0x18008D5B8 (--1-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ.c)
 *     ??1?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ @ 0x18008D5E0 (--1-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ @ 0x18008DF30 (-GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ.c)
 *     ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x18008DF40 (-GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x18008DF60 (-GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ @ 0x18008DF70 (-GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x18008DFE0 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::WRL::Details::TerminateMap(
        Microsoft::WRL::Details::ModuleBase *modulePtr,
        _RTL_SRWLOCK *a2,
        __int64 serverName)
{
  const Microsoft::WRL::Details::CreatorMap **(__fastcall *GetFirstEntryPointer)(Microsoft::WRL::Details::ModuleBase *); // rax
  const Microsoft::WRL::Details::CreatorMap **FirstEntryPointer; // rax
  const Microsoft::WRL::Details::CreatorMap **v6; // rdi
  const Microsoft::WRL::Details::CreatorMap **(__fastcall *GetLastEntryPointer)(Microsoft::WRL::Details::ModuleBase *); // rax
  const Microsoft::WRL::Details::CreatorMap **LastEntryPointer; // rax
  const Microsoft::WRL::Details::CreatorMap **v9; // rsi
  unsigned int (__fastcall *GetObjectCount)(Microsoft::WRL::Details::ModuleBase *); // rax
  unsigned int (__fastcall *v11)(Microsoft::WRL::Details::ModuleBase *); // rax
  unsigned int ObjectCount; // eax
  _RTL_SRWLOCK *(__fastcall *GetLock)(Microsoft::WRL::Details::ModuleBase *); // rax
  _RTL_SRWLOCK *v15; // rax
  _RTL_SRWLOCK *v16; // rbp
  const Microsoft::WRL::Details::CreatorMap *v17; // rax
  void **p_factory; // rcx
  void *v19; // rbp
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *v20; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+48h] [rbp+10h] BYREF

  lock.sync_ = a2;
  GetFirstEntryPointer = modulePtr->GetFirstEntryPointer;
  if ( GetFirstEntryPointer == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
    FirstEntryPointer = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(modulePtr);
  else
    FirstEntryPointer = (const Microsoft::WRL::Details::CreatorMap **)((__int64 (__fastcall *)(Microsoft::WRL::Details::ModuleBase *, _RTL_SRWLOCK *, __int64))GetFirstEntryPointer)(
                                                                        modulePtr,
                                                                        a2,
                                                                        serverName);
  v6 = FirstEntryPointer + 1;
  GetLastEntryPointer = modulePtr->GetLastEntryPointer;
  if ( GetLastEntryPointer == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
    LastEntryPointer = Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(modulePtr);
  else
    LastEntryPointer = GetLastEntryPointer(modulePtr);
  v9 = LastEntryPointer;
  while ( v6 < v9 )
  {
    if ( *v6 )
    {
      GetObjectCount = modulePtr->GetObjectCount;
      if ( GetObjectCount != Microsoft::WRL::Details::ModuleBase::GetObjectCount )
        GetObjectCount(modulePtr);
      if ( (*v6)->factoryCache->factory )
      {
        GetLock = modulePtr->GetLock;
        if ( GetLock == Microsoft::WRL::Details::ModuleBase::GetLock )
          v15 = Microsoft::WRL::Details::ModuleBase::GetLock(modulePtr);
        else
          v15 = GetLock(modulePtr);
        v16 = v15;
        AcquireSRWLockExclusive(v15);
        v17 = *v6;
        lock.sync_ = v16;
        p_factory = (void **)&v17->factoryCache->factory;
        v19 = *p_factory;
        if ( *p_factory )
        {
          *p_factory = 0LL;
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
          v20 = (Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *)DecodePointer(v19);
          if ( (unsigned int (__fastcall *)(Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *))v20->Release == Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release )
            Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(v20);
          else
            v20->Release(v20);
        }
        else
        {
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
        }
      }
    }
    ++v6;
  }
  v11 = modulePtr->GetObjectCount;
  if ( v11 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount(modulePtr);
  else
    ObjectCount = v11(modulePtr);
  return ObjectCount == 0;
}
