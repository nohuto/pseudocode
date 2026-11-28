/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18018C3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::__lambda_a3f689a289e3b6ade74475f61531aefa_ @ 0x180189AA8 (_lambda_a3f689a289e3b6ade74475f61531aefa_--__lambda_a3f689a289e3b6ade74475f61531aefa_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_26e9ee9ec44d4ff42a7e8396690cb2cb_>::`vector deleting destructor'(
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
