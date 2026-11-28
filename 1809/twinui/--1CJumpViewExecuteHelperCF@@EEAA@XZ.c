/*
 * XREFs of ??1CJumpViewExecuteHelperCF@@EEAA@XZ @ 0x180285F8C
 * Callers:
 *     ??_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z @ 0x180286040 (--_GCJumpViewExecuteHelperCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x1800EFF98 (DllRelease.c)
 */

void __fastcall CJumpViewExecuteHelperCF::~CJumpViewExecuteHelperCF(CJumpViewExecuteHelperCF *this)
{
  *(_QWORD *)this = &CJumpViewExecuteHelperCF::`vftable';
  DllRelease();
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((__int64)this);
}
