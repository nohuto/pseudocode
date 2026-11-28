/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::_scalar_deleting_destructor_ @ 0x1801BDF10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DDB0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_ @ 0x1801BDBA4 (_lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_--__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_.c)
 */

Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74___::_scalar_deleting_destructor_(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *a1,
        char a2)
{
  void *v4; // rcx

  lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_::__lambda_e8e7a874f2f9b6942d9c76f9f3c7ff74_((__int64)&a1[1]);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
