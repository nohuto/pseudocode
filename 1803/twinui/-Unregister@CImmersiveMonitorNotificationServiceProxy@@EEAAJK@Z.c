/*
 * XREFs of ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x180252C30
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180056100 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x18024FD18 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::Unregister(RTL_SRWLOCK *this, int a2)
{
  int v4; // esi
  unsigned __int64 v5; // rbx
  PVOID Ptr; // rdx
  _DWORD *v7; // rax
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = CGITRegistrationList::Unregister(this + 4, a2);
  v5 = 0LL;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v9, this + 11);
    Ptr = this[13].Ptr;
    if ( Ptr )
    {
      v7 = this[12].Ptr;
      while ( *v7 != a2 )
      {
        ++v5;
        ++v7;
        if ( v5 >= (unsigned __int64)Ptr )
          goto LABEL_8;
      }
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        &this[12].Ptr,
        v5);
    }
LABEL_8:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  }
  return (unsigned int)v4;
}
