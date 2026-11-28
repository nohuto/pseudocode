/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_223376905fee3492e169783821019ee3___::_scalar_deleting_destructor_ @ 0x1801A9B40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DAA0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_223376905fee3492e169783821019ee3_::__lambda_223376905fee3492e169783821019ee3_ @ 0x1801A7278 (_lambda_223376905fee3492e169783821019ee3_--__lambda_223376905fee3492e169783821019ee3_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_223376905fee3492e169783821019ee3___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_223376905fee3492e169783821019ee3_::__lambda_223376905fee3492e169783821019ee3_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
