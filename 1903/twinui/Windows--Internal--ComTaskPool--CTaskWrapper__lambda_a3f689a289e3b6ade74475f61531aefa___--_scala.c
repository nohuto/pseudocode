/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3f689a289e3b6ade74475f61531aefa___::_scalar_deleting_destructor_ @ 0x1801AB1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DDB0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::__lambda_a3f689a289e3b6ade74475f61531aefa_ @ 0x1801A88E8 (_lambda_a3f689a289e3b6ade74475f61531aefa_--__lambda_a3f689a289e3b6ade74475f61531aefa_.c)
 */

Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3f689a289e3b6ade74475f61531aefa___::_scalar_deleting_destructor_(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *a1,
        char a2)
{
  void *v4; // rcx

  lambda_a3f689a289e3b6ade74475f61531aefa_::__lambda_a3f689a289e3b6ade74475f61531aefa_((__int64)&a1[1]);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
