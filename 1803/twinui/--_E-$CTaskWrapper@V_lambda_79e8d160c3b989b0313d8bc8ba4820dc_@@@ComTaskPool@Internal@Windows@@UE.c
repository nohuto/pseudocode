/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_79e8d160c3b989b0313d8bc8ba4820dc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18013A040
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180032170 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_79e8d160c3b989b0313d8bc8ba4820dc_::__lambda_79e8d160c3b989b0313d8bc8ba4820dc_ @ 0x180137744 (_lambda_79e8d160c3b989b0313d8bc8ba4820dc_--__lambda_79e8d160c3b989b0313d8bc8ba4820dc_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_79e8d160c3b989b0313d8bc8ba4820dc_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_79e8d160c3b989b0313d8bc8ba4820dc_::__lambda_79e8d160c3b989b0313d8bc8ba4820dc_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
