/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_3e6bc00b6a5d82841253bd66417a0d24_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180139F70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180032170 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_3e6bc00b6a5d82841253bd66417a0d24_::__lambda_3e6bc00b6a5d82841253bd66417a0d24_ @ 0x180137674 (_lambda_3e6bc00b6a5d82841253bd66417a0d24_--__lambda_3e6bc00b6a5d82841253bd66417a0d24_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3e6bc00b6a5d82841253bd66417a0d24_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_3e6bc00b6a5d82841253bd66417a0d24_::__lambda_3e6bc00b6a5d82841253bd66417a0d24_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
