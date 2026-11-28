/*
 * XREFs of ??1CShareFlowCF@@EEAA@XZ @ 0x180389958
 * Callers:
 *     ??_GCShareFlowCF@@EEAAPEAXI@Z @ 0x1803899E0 (--_GCShareFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x1800EFF98 (DllRelease.c)
 */

void __fastcall CShareFlowCF::~CShareFlowCF(CShareFlowCF *this)
{
  *(_QWORD *)this = &CShareFlowCF::`vftable';
  DllRelease();
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)this);
}
