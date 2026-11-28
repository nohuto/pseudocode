/*
 * XREFs of ??1CCortanaExperienceFlowCF@@EEAA@XZ @ 0x1802F1C8C
 * Callers:
 *     ??_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z @ 0x1802F1CC0 (--_ECCortanaExperienceFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18009A334 (DllRelease.c)
 */

void __fastcall CCortanaExperienceFlowCF::~CCortanaExperienceFlowCF(CCortanaExperienceFlowCF *this)
{
  *(_QWORD *)this = &CCortanaExperienceFlowCF::`vftable';
  DllRelease();
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)this);
}
