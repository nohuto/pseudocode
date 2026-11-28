/*
 * XREFs of ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x18000BE80
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z @ 0x18000BF14 (-RemoveAt@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHelp.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180073110 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::Unregister(
        CImmersiveMonitorNotificationServiceProxy *this,
        unsigned int a2)
{
  int v4; // esi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdx
  _DWORD *v7; // rax
  char v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = CGITRegistrationList::Unregister((CImmersiveMonitorNotificationServiceProxy *)((char *)this + 32), a2);
  v5 = 0LL;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v9, (char *)this + 88);
    v6 = *((_QWORD *)this + 13);
    if ( v6 )
    {
      v7 = (_DWORD *)*((_QWORD *)this + 12);
      while ( *v7 != a2 )
      {
        ++v5;
        ++v7;
        if ( v5 >= v6 )
          goto LABEL_6;
      }
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        (char *)this + 96,
        v5);
    }
LABEL_6:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v9);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v9);
  }
  return (unsigned int)v4;
}
