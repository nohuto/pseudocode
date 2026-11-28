/*
 * XREFs of ??_GCRegistryChangeHandler@CPlayToReceiverManager@@UEAAPEAXI@Z @ 0x180356F80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DAA0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 */

CPlayToReceiverManager::CRegistryChangeHandler *__fastcall CPlayToReceiverManager::CRegistryChangeHandler::`scalar deleting destructor'(
        CPlayToReceiverManager::CRegistryChangeHandler *this,
        char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return this;
}
