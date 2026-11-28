/*
 * XREFs of ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x1800F5A78
 * Callers:
 *     ??_ECActionExecutionBrokerCF@@EEAAPEAXI@Z @ 0x1800F5E10 (--_ECActionExecutionBrokerCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x18004F760 (--1AgileGitPtr@@QEAA@XZ.c)
 *     DllRelease @ 0x1800EFF98 (DllRelease.c)
 */

void __fastcall CActionExecutionBrokerCF::~CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  *(_QWORD *)this = &CActionExecutionBrokerCF::`vftable';
  DllRelease();
  AgileGitPtr::~AgileGitPtr((CActionExecutionBrokerCF *)((char *)this + 24));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)this);
}
