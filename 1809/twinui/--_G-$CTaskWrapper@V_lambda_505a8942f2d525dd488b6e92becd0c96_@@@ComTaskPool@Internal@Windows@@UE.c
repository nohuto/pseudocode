/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_505a8942f2d525dd488b6e92becd0c96_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801BD3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::__lambda_505a8942f2d525dd488b6e92becd0c96_ @ 0x1801BD010 (_lambda_505a8942f2d525dd488b6e92becd0c96_--__lambda_505a8942f2d525dd488b6e92becd0c96_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_505a8942f2d525dd488b6e92becd0c96_>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_505a8942f2d525dd488b6e92becd0c96_::__lambda_505a8942f2d525dd488b6e92becd0c96_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
