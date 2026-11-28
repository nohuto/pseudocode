/*
 * XREFs of ??1CDevicesFlowCF@@EEAA@XZ @ 0x18036FC0C
 * Callers:
 *     ??_ECDevicesFlowCF@@EEAAPEAXI@Z @ 0x18036FF10 (--_ECDevicesFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x1800EFF98 (DllRelease.c)
 */

void __fastcall CDevicesFlowCF::~CDevicesFlowCF(CDevicesFlowCF *this)
{
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllRelease();
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)this);
}
