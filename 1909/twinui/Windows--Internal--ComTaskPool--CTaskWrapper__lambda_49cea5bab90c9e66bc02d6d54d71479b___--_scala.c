/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49cea5bab90c9e66bc02d6d54d71479b___::_scalar_deleting_destructor_ @ 0x1800BE2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DAA0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_49cea5bab90c9e66bc02d6d54d71479b_::__lambda_49cea5bab90c9e66bc02d6d54d71479b_ @ 0x1800BE04C (_lambda_49cea5bab90c9e66bc02d6d54d71479b_--__lambda_49cea5bab90c9e66bc02d6d54d71479b_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49cea5bab90c9e66bc02d6d54d71479b___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_49cea5bab90c9e66bc02d6d54d71479b_::__lambda_49cea5bab90c9e66bc02d6d54d71479b_(a1 + 16);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
