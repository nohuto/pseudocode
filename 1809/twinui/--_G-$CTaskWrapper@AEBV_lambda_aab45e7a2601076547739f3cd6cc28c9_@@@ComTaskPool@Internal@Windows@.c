/*
 * XREFs of ??_G?$CTaskWrapper@AEBV_lambda_aab45e7a2601076547739f3cd6cc28c9_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18000C390
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_aab45e7a2601076547739f3cd6cc28c9_::__lambda_aab45e7a2601076547739f3cd6cc28c9_ @ 0x18000C3D8 (_lambda_aab45e7a2601076547739f3cd6cc28c9_--__lambda_aab45e7a2601076547739f3cd6cc28c9_.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_aab45e7a2601076547739f3cd6cc28c9_ const &>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_aab45e7a2601076547739f3cd6cc28c9_::__lambda_aab45e7a2601076547739f3cd6cc28c9_(a1 + 16);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
