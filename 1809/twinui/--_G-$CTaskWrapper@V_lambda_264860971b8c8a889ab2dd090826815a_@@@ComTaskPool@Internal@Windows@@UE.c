/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_264860971b8c8a889ab2dd090826815a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18018C380
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_264860971b8c8a889ab2dd090826815a_::__lambda_264860971b8c8a889ab2dd090826815a_ @ 0x180189A54 (_lambda_264860971b8c8a889ab2dd090826815a_--__lambda_264860971b8c8a889ab2dd090826815a_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_264860971b8c8a889ab2dd090826815a_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_264860971b8c8a889ab2dd090826815a_::__lambda_264860971b8c8a889ab2dd090826815a_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
