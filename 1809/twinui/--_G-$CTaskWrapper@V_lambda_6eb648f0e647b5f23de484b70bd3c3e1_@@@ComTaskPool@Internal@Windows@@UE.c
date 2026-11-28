/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_6eb648f0e647b5f23de484b70bd3c3e1_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18018C520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_6eb648f0e647b5f23de484b70bd3c3e1_::__lambda_6eb648f0e647b5f23de484b70bd3c3e1_ @ 0x180189B70 (_lambda_6eb648f0e647b5f23de484b70bd3c3e1_--__lambda_6eb648f0e647b5f23de484b70bd3c3e1_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_6eb648f0e647b5f23de484b70bd3c3e1_>::`scalar deleting destructor'(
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
