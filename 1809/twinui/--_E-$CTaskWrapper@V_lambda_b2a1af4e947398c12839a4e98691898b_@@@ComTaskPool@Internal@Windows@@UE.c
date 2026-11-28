/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_b2a1af4e947398c12839a4e98691898b_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18018C670
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_b2a1af4e947398c12839a4e98691898b_::__lambda_b2a1af4e947398c12839a4e98691898b_ @ 0x180189C40 (_lambda_b2a1af4e947398c12839a4e98691898b_--__lambda_b2a1af4e947398c12839a4e98691898b_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b2a1af4e947398c12839a4e98691898b_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_b2a1af4e947398c12839a4e98691898b_::__lambda_b2a1af4e947398c12839a4e98691898b_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
