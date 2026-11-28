/*
 * XREFs of ??1AvailableNetworksExperienceFlowCF@@EEAA@XZ @ 0x1802F1450
 * Callers:
 *     ??_GAvailableNetworksExperienceFlowCF@@EEAAPEAXI@Z @ 0x1802F14D0 (--_GAvailableNetworksExperienceFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Create@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV?$DefaultModule@$00@Details@23@XZ @ 0x180042D98 (-Create@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@SAAEAV-$DefaultM.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AvailableNetworksExperienceFlowCF::~AvailableNetworksExperienceFlowCF(
        AvailableNetworksExperienceFlowCF *this)
{
  void *v2; // rax

  *(_QWORD *)this = &AvailableNetworksExperienceFlowCF::`vftable';
  v2 = Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::Create();
  (*(void (__fastcall **)(void *))(*(_QWORD *)v2 + 16LL))(v2);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)this);
}
