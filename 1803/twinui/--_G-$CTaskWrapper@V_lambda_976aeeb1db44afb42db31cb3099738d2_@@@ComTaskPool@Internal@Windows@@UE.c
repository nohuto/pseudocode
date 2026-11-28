/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_976aeeb1db44afb42db31cb3099738d2_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18013A110
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180032170 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_976aeeb1db44afb42db31cb3099738d2_::__lambda_976aeeb1db44afb42db31cb3099738d2_ @ 0x180137788 (_lambda_976aeeb1db44afb42db31cb3099738d2_--__lambda_976aeeb1db44afb42db31cb3099738d2_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_976aeeb1db44afb42db31cb3099738d2_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_976aeeb1db44afb42db31cb3099738d2_::__lambda_976aeeb1db44afb42db31cb3099738d2_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
