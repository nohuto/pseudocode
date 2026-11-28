/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_b5e993972c3b5b1fd744d6c7858c99f6_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18013A1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180032170 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_b5e993972c3b5b1fd744d6c7858c99f6_::__lambda_b5e993972c3b5b1fd744d6c7858c99f6_ @ 0x18013785C (_lambda_b5e993972c3b5b1fd744d6c7858c99f6_--__lambda_b5e993972c3b5b1fd744d6c7858c99f6_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b5e993972c3b5b1fd744d6c7858c99f6_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_b5e993972c3b5b1fd744d6c7858c99f6_::__lambda_b5e993972c3b5b1fd744d6c7858c99f6_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
