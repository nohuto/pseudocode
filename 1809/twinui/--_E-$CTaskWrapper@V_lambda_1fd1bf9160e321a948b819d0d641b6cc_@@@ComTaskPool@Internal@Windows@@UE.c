/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_1fd1bf9160e321a948b819d0d641b6cc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18018C290
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_5d21a2757dd3ecc21749780920ddcb7a_::__lambda_5d21a2757dd3ecc21749780920ddcb7a_ @ 0x180189968 (_lambda_5d21a2757dd3ecc21749780920ddcb7a_--__lambda_5d21a2757dd3ecc21749780920ddcb7a_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1fd1bf9160e321a948b819d0d641b6cc_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_5d21a2757dd3ecc21749780920ddcb7a_::__lambda_5d21a2757dd3ecc21749780920ddcb7a_((__int64 *)(a1 + 16));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
