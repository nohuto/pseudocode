/*
 * XREFs of ??0ISharePlatformHost@@QEAA@XZ @ 0x180082EF4
 * Callers:
 *     ??0CSharePlatformHost@@QEAA@XZ @ 0x180082E24 (--0CSharePlatformHost@@QEAA@XZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033A30 (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveWindowMessageNotific.c)
 */

ISharePlatformHost *__fastcall ISharePlatformHost::ISharePlatformHost(ISharePlatformHost *this)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveWindowMessageNotification>((__int64)this);
  *(_QWORD *)this = &ISharePlatformHost::`vftable';
  return this;
}
