/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_5ace844276a1a792a6365cb6c7f15881_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18014AED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180032170 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_5ace844276a1a792a6365cb6c7f15881_::__lambda_5ace844276a1a792a6365cb6c7f15881_ @ 0x18014AB8C (_lambda_5ace844276a1a792a6365cb6c7f15881_--__lambda_5ace844276a1a792a6365cb6c7f15881_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_5ace844276a1a792a6365cb6c7f15881_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_5ace844276a1a792a6365cb6c7f15881_::__lambda_5ace844276a1a792a6365cb6c7f15881_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
