/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_cf17cd31af086cbf4d365df70386f80d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18018C6C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::__lambda_cf17cd31af086cbf4d365df70386f80d_ @ 0x180189C8C (_lambda_cf17cd31af086cbf4d365df70386f80d_--__lambda_cf17cd31af086cbf4d365df70386f80d_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cf17cd31af086cbf4d365df70386f80d_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_cf17cd31af086cbf4d365df70386f80d_::__lambda_cf17cd31af086cbf4d365df70386f80d_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
