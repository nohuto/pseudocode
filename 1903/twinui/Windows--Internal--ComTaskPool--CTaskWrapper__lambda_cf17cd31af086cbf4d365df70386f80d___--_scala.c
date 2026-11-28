/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cf17cd31af086cbf4d365df70386f80d___::_scalar_deleting_destructor_ @ 0x1801AB4A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DDB0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::__lambda_cf17cd31af086cbf4d365df70386f80d_ @ 0x1801A8ADC (_lambda_cf17cd31af086cbf4d365df70386f80d_--__lambda_cf17cd31af086cbf4d365df70386f80d_.c)
 */

Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cf17cd31af086cbf4d365df70386f80d___::_scalar_deleting_destructor_(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *a1,
        char a2)
{
  void *v4; // rcx

  lambda_cf17cd31af086cbf4d365df70386f80d_::__lambda_cf17cd31af086cbf4d365df70386f80d_((__int64)&a1[1]);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
