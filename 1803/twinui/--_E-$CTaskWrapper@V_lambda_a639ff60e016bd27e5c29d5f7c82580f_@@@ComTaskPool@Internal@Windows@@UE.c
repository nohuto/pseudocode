/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_a639ff60e016bd27e5c29d5f7c82580f_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18013A150
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180032170 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_a639ff60e016bd27e5c29d5f7c82580f_::__lambda_a639ff60e016bd27e5c29d5f7c82580f_ @ 0x1801377D8 (_lambda_a639ff60e016bd27e5c29d5f7c82580f_--__lambda_a639ff60e016bd27e5c29d5f7c82580f_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a639ff60e016bd27e5c29d5f7c82580f_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_a639ff60e016bd27e5c29d5f7c82580f_::__lambda_a639ff60e016bd27e5c29d5f7c82580f_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
