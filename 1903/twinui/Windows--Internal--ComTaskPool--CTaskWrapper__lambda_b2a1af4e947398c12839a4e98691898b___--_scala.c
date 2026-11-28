/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b___::_scalar_deleting_destructor_ @ 0x1801AB450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DDB0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_b2a1af4e947398c12839a4e98691898b_::__lambda_b2a1af4e947398c12839a4e98691898b_ @ 0x1801A8A90 (_lambda_b2a1af4e947398c12839a4e98691898b_--__lambda_b2a1af4e947398c12839a4e98691898b_.c)
 */

Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b2a1af4e947398c12839a4e98691898b___::_scalar_deleting_destructor_(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *a1,
        char a2)
{
  void *v4; // rcx

  lambda_b2a1af4e947398c12839a4e98691898b_::__lambda_b2a1af4e947398c12839a4e98691898b_((__int64)&a1[1]);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
