/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_0134c7b9b1763d341fd534f7e107aee2_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18018C1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_ @ 0x1801898EC (_lambda_b4d07b4bb3e35fdd2824ae1927c7a410_--__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0134c7b9b1763d341fd534f7e107aee2_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
