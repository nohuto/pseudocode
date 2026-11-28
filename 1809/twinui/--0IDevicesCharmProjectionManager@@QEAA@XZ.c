/*
 * XREFs of ??0IDevicesCharmProjectionManager@@QEAA@XZ @ 0x1803730CC
 * Callers:
 *     ??0DevicesCharmProjectionManager@@QEAA@XZ @ 0x180373010 (--0DevicesCharmProjectionManager@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18001E7C0 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

IDevicesCharmProjectionManager *__fastcall IDevicesCharmProjectionManager::IDevicesCharmProjectionManager(
        IDevicesCharmProjectionManager *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)this);
  *(_QWORD *)this = &IDevicesCharmProjectionManager::`vftable';
  return this;
}
