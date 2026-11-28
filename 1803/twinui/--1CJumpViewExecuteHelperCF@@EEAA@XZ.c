/*
 * XREFs of ??1CJumpViewExecuteHelperCF@@EEAA@XZ @ 0x180216A68
 * Callers:
 *     ??_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z @ 0x180216AF0 (--_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18009A334 (DllRelease.c)
 */

void __fastcall CJumpViewExecuteHelperCF::~CJumpViewExecuteHelperCF(CJumpViewExecuteHelperCF *this)
{
  *(_QWORD *)this = &CJumpViewExecuteHelperCF::`vftable';
  DllRelease();
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)this);
}
