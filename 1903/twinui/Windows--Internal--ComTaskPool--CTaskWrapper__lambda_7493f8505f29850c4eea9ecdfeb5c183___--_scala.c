/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7493f8505f29850c4eea9ecdfeb5c183___::_scalar_deleting_destructor_ @ 0x1801AB340
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DDB0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::__lambda_7493f8505f29850c4eea9ecdfeb5c183_ @ 0x1801A8A0C (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--__lambda_7493f8505f29850c4eea9ecdfeb5c183_.c)
 */

Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7493f8505f29850c4eea9ecdfeb5c183___::_scalar_deleting_destructor_(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal> *a1,
        char a2)
{
  void *v4; // rcx

  lambda_7493f8505f29850c4eea9ecdfeb5c183_::__lambda_7493f8505f29850c4eea9ecdfeb5c183_((__int64)&a1[1]);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
