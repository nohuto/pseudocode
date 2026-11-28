/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x18002F460
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180010D98 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800228E4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x180071D30 (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
 */

__int64 __fastcall CApplicationTargetingTracker::HandleActivation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct IUnknown *a4,
        unsigned int a5,
        int a6)
{
  int v8; // ecx
  unsigned int v9; // ebx
  __int64 v10; // rdi
  __int64 *v12; // rsi
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a6 == 7 )
    return 0LL;
  if ( a5 > 0x12 )
    return 0LL;
  v8 = 393554;
  if ( !_bittest(&v8, a5) )
    return 0LL;
  v9 = 0;
  if ( a5 == 1 )
  {
    v9 = 2;
  }
  else if ( a5 == 8 )
  {
    v9 = a4 != 0LL;
  }
  v10 = a1 - 144;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(SRWLock, a1 - 144 + 216);
  if ( v9 != *(_DWORD *)(a1 - 144 + 224) )
  {
    v12 = (__int64 *)(a1 + 88);
LABEL_14:
    *(_DWORD *)(v10 + 224) = v9;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(v12, (__int64)a4);
    CApplicationTargetingTracker::_QueueNotification(v10, v9, a4);
    goto LABEL_8;
  }
  if ( v9 == 1 )
  {
    v12 = (__int64 *)(v10 + 232);
    if ( !(unsigned int)SHIsSameObject(a4, *(struct IUnknown **)(v10 + 232)) )
      goto LABEL_14;
  }
LABEL_8:
  if ( SRWLock[0] )
    ReleaseSRWLockExclusive(SRWLock[0]);
  return 0LL;
}
