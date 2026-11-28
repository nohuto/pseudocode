/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5d51d655f062418448b4e00533f9316d_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18013A000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180032170 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_5d51d655f062418448b4e00533f9316d_::__lambda_5d51d655f062418448b4e00533f9316d_ @ 0x1801376CC (_lambda_5d51d655f062418448b4e00533f9316d_--__lambda_5d51d655f062418448b4e00533f9316d_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5d51d655f062418448b4e00533f9316d_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_5d51d655f062418448b4e00533f9316d_::__lambda_5d51d655f062418448b4e00533f9316d_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
