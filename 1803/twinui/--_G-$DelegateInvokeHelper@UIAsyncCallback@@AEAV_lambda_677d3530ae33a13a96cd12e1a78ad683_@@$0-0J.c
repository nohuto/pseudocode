/*
 * XREFs of ??_G?$DelegateInvokeHelper@UIAsyncCallback@@AEAV_lambda_677d3530ae33a13a96cd12e1a78ad683_@@$0?0J@?$DelegateArgTraits@P8IAsyncCallback@@EAAJJ@Z@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802D4BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180032170 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_ @ 0x1802D48F8 (_lambda_677d3530ae33a13a96cd12e1a78ad683_--__lambda_677d3530ae33a13a96cd12e1a78ad683_.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits<long (IAsyncCallback::*)(long)>::DelegateInvokeHelper<IAsyncCallback,_lambda_677d3530ae33a13a96cd12e1a78ad683_ &,-1,long>::`scalar deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_677d3530ae33a13a96cd12e1a78ad683_::__lambda_677d3530ae33a13a96cd12e1a78ad683_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
