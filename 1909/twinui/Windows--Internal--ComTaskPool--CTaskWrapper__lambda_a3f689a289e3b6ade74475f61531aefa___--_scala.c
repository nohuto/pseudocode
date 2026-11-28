/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3f689a289e3b6ade74475f61531aefa___::_scalar_deleting_destructor_ @ 0x1801A9C30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DAA0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::__lambda_a3f689a289e3b6ade74475f61531aefa_ @ 0x1801A7378 (_lambda_a3f689a289e3b6ade74475f61531aefa_--__lambda_a3f689a289e3b6ade74475f61531aefa_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a3f689a289e3b6ade74475f61531aefa___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_a3f689a289e3b6ade74475f61531aefa_::__lambda_a3f689a289e3b6ade74475f61531aefa_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
