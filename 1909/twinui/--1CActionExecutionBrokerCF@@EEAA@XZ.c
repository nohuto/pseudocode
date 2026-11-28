/*
 * XREFs of ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180118A00
 * Callers:
 *     ??_ECActionExecutionBrokerCF@@EEAAPEAXI@Z @ 0x180118D90 (--_ECActionExecutionBrokerCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     DllRelease @ 0x1801129B8 (DllRelease.c)
 */

void __fastcall CActionExecutionBrokerCF::~CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  *(_QWORD *)this = &CActionExecutionBrokerCF::`vftable';
  DllRelease();
  CLockScreenInterop::~CLockScreenInterop((CActionExecutionBrokerCF *)((char *)this + 24));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)this);
}
