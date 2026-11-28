/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_1dd5c296f5582beb287b1a24c28619c4_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180139EF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180032170 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_1dd5c296f5582beb287b1a24c28619c4_::__lambda_1dd5c296f5582beb287b1a24c28619c4_ @ 0x1801375EC (_lambda_1dd5c296f5582beb287b1a24c28619c4_--__lambda_1dd5c296f5582beb287b1a24c28619c4_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1dd5c296f5582beb287b1a24c28619c4_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_1dd5c296f5582beb287b1a24c28619c4_::__lambda_1dd5c296f5582beb287b1a24c28619c4_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
