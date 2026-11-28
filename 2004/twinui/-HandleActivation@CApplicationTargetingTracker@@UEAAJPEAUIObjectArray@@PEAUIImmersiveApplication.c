/*
 * XREFs of ?HandleActivation@CApplicationTargetingTracker@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z @ 0x1800726B0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180019C74 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180035508 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersiveApplication@@@Z @ 0x18007278C (-_QueueNotification@CApplicationTargetingTracker@@AEAAXW4APPLICATION_TARGET_TYPE@@PEAUIImmersive.c)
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
  __int64 v10; // rsi
  RTL_SRWLOCK *v11; // rdi
  __int64 *v13; // r14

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
  v11 = (RTL_SRWLOCK *)(a1 - 144 + 216);
  AcquireSRWLockExclusive(v11);
  if ( v9 != *(_DWORD *)(a1 - 144 + 224) )
  {
    v13 = (__int64 *)(a1 + 88);
LABEL_14:
    *(_DWORD *)(v10 + 224) = v9;
    Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(v13, (__int64)a4);
    CApplicationTargetingTracker::_QueueNotification(v10, v9, a4);
    goto LABEL_8;
  }
  if ( v9 == 1 )
  {
    v13 = (__int64 *)(v10 + 232);
    if ( !(unsigned int)SHIsSameObject(a4, *(struct IUnknown **)(v10 + 232)) )
      goto LABEL_14;
  }
LABEL_8:
  if ( v11 )
    ReleaseSRWLockExclusive(v11);
  return 0LL;
}
