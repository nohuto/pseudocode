/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_7493f8505f29850c4eea9ecdfeb5c183_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18018C570
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::__lambda_7493f8505f29850c4eea9ecdfeb5c183_ @ 0x180189BBC (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--__lambda_7493f8505f29850c4eea9ecdfeb5c183_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7493f8505f29850c4eea9ecdfeb5c183_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_7493f8505f29850c4eea9ecdfeb5c183_::__lambda_7493f8505f29850c4eea9ecdfeb5c183_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
