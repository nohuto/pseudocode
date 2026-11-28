/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___::_scalar_deleting_destructor_ @ 0x1801A9A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DAA0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     _lambda_b4d07b4bb3e35fdd2824ae1927c7a410_::__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_ @ 0x1801A71A8 (_lambda_b4d07b4bb3e35fdd2824ae1927c7a410_--__lambda_b4d07b4bb3e35fdd2824ae1927c7a410_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b4d07b4bb3e35fdd2824ae1927c7a410___::_scalar_deleting_destructor_(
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
