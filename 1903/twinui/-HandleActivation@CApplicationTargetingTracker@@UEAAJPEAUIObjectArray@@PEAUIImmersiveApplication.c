/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18006FD20
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x18000FDB4 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x18002AE00 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 */

__int64 __fastcall CApplicationTargetingTracker::HandleActivation(
        CApplicationTargetingTracker *this,
        IObjectArray *__formal,
        IImmersiveApplicationManagerSafeForSyncCallouts *a3,
        IImmersiveApplication *pApp,
        unsigned int zbid,
        MODE_CHANGE_REASON reason)
{
  int v8; // ecx
  APPLICATION_TARGET_TYPE v9; // ebx
  char *v10; // rdi
  unsigned __int64 *p_celemCapacity; // rsi
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive result; // [rsp+20h] [rbp-18h] BYREF

  if ( reason == MCR_SIMULATED_ACTIVATION )
    return 0LL;
  if ( zbid > 0x12 )
    return 0LL;
  v8 = 393554;
  if ( !_bittest(&v8, zbid) )
    return 0LL;
  v9 = ATT_NOTARGET;
  if ( zbid == 1 )
  {
    v9 = ATT_DESKTOP;
  }
  else if ( zbid == 8 )
  {
    v9 = pApp != 0LL;
  }
  v10 = &this[-1].gap60;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&result, (_RTL_SRWLOCK *)&this[-1].gap60 + 27);
  if ( v9 != *((_DWORD *)&this[-1].gap60 + 56) )
  {
    p_celemCapacity = &this->_rgPublish._celemCapacity;
LABEL_14:
    *((_DWORD *)v10 + 56) = v9;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(
      (Microsoft::WRL::ComPtr<IImmersiveApplication> *)p_celemCapacity,
      pApp);
    CApplicationTargetingTracker::_QueueNotification((CApplicationTargetingTracker *)v10, v9, pApp);
    goto LABEL_8;
  }
  if ( v9 == ATT_IMMERSIVE )
  {
    p_celemCapacity = (unsigned __int64 *)(v10 + 232);
    if ( !(unsigned int)SHIsSameObject(pApp, *((IUnknown **)v10 + 29)) )
      goto LABEL_14;
  }
LABEL_8:
  if ( result.sync_ )
    ReleaseSRWLockExclusive(result.sync_);
  return 0LL;
}
