/*
 * XREFs of ?Register@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800164C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@@@@@QEAAJ_K0@Z @ 0x18004C924 (-_EnsureCapacity@-$CTSimpleArray@UWTSSessionNotifyRegistration@CImmersiveWindowMessageService@@$.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x18006B8C0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::Register(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  int v5; // edi
  char *Ptr; // rdx
  _DWORD *v7; // rdx
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF

  v5 = CGITRegistrationList::Register((CGITRegistrationList *)&this[4], a2, a3);
  if ( v5 >= 0 )
  {
    AcquireSRWLockExclusive(this + 11);
    v9 = this + 11;
    v5 = 0;
    Ptr = (char *)this[13].Ptr;
    if ( Ptr != this[15].Ptr
      || (v5 = CTSimpleArray<CImmersiveWindowMessageService::WTSSessionNotifyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::WTSSessionNotifyRegistration>>::_EnsureCapacity(
                 &this[12],
                 Ptr + 1),
          v5 >= 0) )
    {
      v7 = (char *)this[12].Ptr + 4 * (__int64)this[13].Ptr++;
      if ( v7 )
        *v7 = *a3;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v9);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v9);
  }
  return (unsigned int)v5;
}
