/*
 * XREFs of ??0ISharePlatformHost@@QEAA@XZ @ 0x18003EBE4
 * Callers:
 *     ??0CSharePlatformHost@@QEAA@XZ @ 0x18003EB14 (--0CSharePlatformHost@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18003A330 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

void __fastcall ISharePlatformHost::ISharePlatformHost(ISharePlatformHost *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((IInputObject *)this);
  this->__vftable = (ISharePlatformHost_vtbl *)ISharePlatformHost::`vftable';
}
