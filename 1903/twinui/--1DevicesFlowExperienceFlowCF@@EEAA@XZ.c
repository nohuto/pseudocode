/*
 * XREFs of ??1DevicesFlowExperienceFlowCF@@EEAA@XZ @ 0x180372514
 * Callers:
 *     ??_EDevicesFlowExperienceFlowCF@@EEAAPEAXI@Z @ 0x1803725A0 (--_EDevicesFlowExperienceFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180028DA4 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall DevicesFlowExperienceFlowCF::~DevicesFlowExperienceFlowCF(DevicesFlowExperienceFlowCF *this)
{
  Microsoft::WRL::Details::DefaultModule<1> *v2; // rax

  this->__vftable = (DevicesFlowExperienceFlowCF_vtbl *)DevicesFlowExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  v2->DecrementObjectCount(v2);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
}
