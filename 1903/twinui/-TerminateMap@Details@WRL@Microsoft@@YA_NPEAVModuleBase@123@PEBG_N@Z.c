/*
 * XREFs of ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z @ 0x1800069CC
 * Callers:
 *     ??1?$Module@$00V?$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ @ 0x18000696C (--1-$Module@$00V-$DefaultModule@$04@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ.c)
 *     ??1?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ @ 0x18000699C (--1-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::WRL::Details::TerminateMap(
        Microsoft::WRL::Details::ModuleBase *modulePtr,
        _RTL_SRWLOCK *a2,
        __int64 serverName)
{
  unsigned __int64 v4; // rdi
  const Microsoft::WRL::Details::CreatorMap **i; // rbp
  _RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rax
  void **v9; // rcx
  void *v10; // rbx
  PVOID v11; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+38h] [rbp+10h] BYREF

  lock.sync_ = a2;
  v4 = ((__int64 (__fastcall *)(Microsoft::WRL::Details::ModuleBase *, _RTL_SRWLOCK *, __int64))modulePtr->GetFirstEntryPointer)(
         modulePtr,
         a2,
         serverName)
     + 8;
  for ( i = modulePtr->GetLastEntryPointer(modulePtr); v4 < (unsigned __int64)i; v4 += 8LL )
  {
    if ( *(_QWORD *)v4 )
    {
      modulePtr->GetObjectCount(modulePtr);
      if ( **(_QWORD **)(*(_QWORD *)v4 + 24LL) )
      {
        v7 = modulePtr->GetLock(modulePtr);
        AcquireSRWLockExclusive(v7);
        v8 = *(_QWORD *)v4;
        lock.sync_ = v7;
        v9 = *(void ***)(v8 + 24);
        v10 = *v9;
        if ( *v9 )
        {
          *v9 = 0LL;
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
          v11 = DecodePointer(v10);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v11 + 16LL))(v11);
        }
        else
        {
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
        }
      }
    }
  }
  return modulePtr->GetObjectCount(modulePtr) == 0;
}
