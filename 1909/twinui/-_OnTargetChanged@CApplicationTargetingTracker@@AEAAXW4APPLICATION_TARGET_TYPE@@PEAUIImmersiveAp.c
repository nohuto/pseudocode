/*
 * XREFs of ?_OnTargetChanged@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180148890
 * Callers:
 *     ?ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ @ 0x180148730 (-ClearTargetedApplication@CApplicationTargetingTracker@@UEAAJXZ.c)
 *     ?OverrideTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180148810 (-OverrideTargetedApplication@CApplicationTargetingTracker@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180010D98 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180071D30 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall CApplicationTargetingTracker::_OnTargetChanged(__int64 a1, int a2, struct IUnknown *a3)
{
  __int64 *v6; // rsi
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v7, (RTL_SRWLOCK *)(a1 + 216));
  if ( a2 != *(_DWORD *)(a1 + 224) )
  {
    v6 = (__int64 *)(a1 + 232);
LABEL_6:
    *(_DWORD *)(a1 + 224) = a2;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(v6, (__int64)a3);
    CApplicationTargetingTracker::_QueueNotification((_DWORD *)a1, a2, (__int64)a3);
    goto LABEL_7;
  }
  if ( a2 == 1 )
  {
    v6 = (__int64 *)(a1 + 232);
    if ( !(unsigned int)SHIsSameObject(a3, *(struct IUnknown **)(a1 + 232)) )
      goto LABEL_6;
  }
LABEL_7:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
}
