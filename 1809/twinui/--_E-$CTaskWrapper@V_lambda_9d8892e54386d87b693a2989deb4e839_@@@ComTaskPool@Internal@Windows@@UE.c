/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_9d8892e54386d87b693a2989deb4e839_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803A5070
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x180068D38 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_9d8892e54386d87b693a2989deb4e839_::__lambda_9d8892e54386d87b693a2989deb4e839_ @ 0x1803A4F14 (_lambda_9d8892e54386d87b693a2989deb4e839_--__lambda_9d8892e54386d87b693a2989deb4e839_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9d8892e54386d87b693a2989deb4e839_>::`vector deleting destructor'(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  lambda_9d8892e54386d87b693a2989deb4e839_::__lambda_9d8892e54386d87b693a2989deb4e839_(a1 + 16);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
