/*
 * XREFs of ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x1801178B8
 * Callers:
 *     ??_ECActionExecutionBrokerCF@@EEAAPEAXI@Z @ 0x180117C50 (--_ECActionExecutionBrokerCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     DllRelease @ 0x180111898 (DllRelease.c)
 */

void __fastcall CActionExecutionBrokerCF::~CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  this->__vftable = (CActionExecutionBrokerCF_vtbl *)CActionExecutionBrokerCF::`vftable';
  DllRelease();
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&this->_gpExecBroker);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)this);
}
