/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180022A80
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x180022320 (-HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerS.c)
 * Callees:
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x1800176C8 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180017944 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

__int64 __fastcall CApplicationTargetingTracker::HandleActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct IUnknown *a4,
        unsigned int a5,
        int a6)
{
  int v7; // edx
  int v8; // ebx
  __int64 v9; // rdi
  __int64 *v11; // r14
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a6 == 7 )
    return 0LL;
  if ( a5 > 0x12 )
    return 0LL;
  v7 = 393554;
  if ( !_bittest(&v7, a5) )
    return 0LL;
  v8 = 0;
  if ( a5 == 1 )
  {
    v8 = 2;
  }
  else if ( a5 == 8 )
  {
    v8 = a4 != 0LL;
  }
  v9 = a1 - 144;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(SRWLock, a1 - 144 + 216);
  if ( v8 != *(_DWORD *)(v9 + 224) )
  {
    v11 = (__int64 *)(v9 + 232);
LABEL_14:
    *(_DWORD *)(v9 + 224) = v8;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(v11, (__int64)a4);
    CApplicationTargetingTracker::_QueueNotification((_DWORD *)v9, v8, a4);
    goto LABEL_8;
  }
  if ( v8 == 1 )
  {
    v11 = (__int64 *)(v9 + 232);
    if ( !(unsigned int)SHIsSameObject(a4, *(struct IUnknown **)(v9 + 232)) )
      goto LABEL_14;
  }
LABEL_8:
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  return 0LL;
}
