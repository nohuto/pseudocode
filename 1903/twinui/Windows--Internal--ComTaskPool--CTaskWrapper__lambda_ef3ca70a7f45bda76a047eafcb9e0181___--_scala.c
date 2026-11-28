/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181___::_scalar_deleting_destructor_ @ 0x1801DCBE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DDB0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::__lambda_ef3ca70a7f45bda76a047eafcb9e0181_ @ 0x1801DC834 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--__lambda_ef3ca70a7f45bda76a047eafcb9e0181_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef3ca70a7f45bda76a047eafcb9e0181___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_ef3ca70a7f45bda76a047eafcb9e0181_::__lambda_ef3ca70a7f45bda76a047eafcb9e0181_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>((Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *)a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
