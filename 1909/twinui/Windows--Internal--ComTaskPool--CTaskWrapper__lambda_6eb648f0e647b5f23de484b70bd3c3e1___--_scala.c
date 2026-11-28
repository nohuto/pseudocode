/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6eb648f0e647b5f23de484b70bd3c3e1___::_scalar_deleting_destructor_ @ 0x1801A9D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DAA0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_6eb648f0e647b5f23de484b70bd3c3e1_::__lambda_6eb648f0e647b5f23de484b70bd3c3e1_ @ 0x1801A7450 (_lambda_6eb648f0e647b5f23de484b70bd3c3e1_--__lambda_6eb648f0e647b5f23de484b70bd3c3e1_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6eb648f0e647b5f23de484b70bd3c3e1___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_6eb648f0e647b5f23de484b70bd3c3e1_::__lambda_6eb648f0e647b5f23de484b70bd3c3e1_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
