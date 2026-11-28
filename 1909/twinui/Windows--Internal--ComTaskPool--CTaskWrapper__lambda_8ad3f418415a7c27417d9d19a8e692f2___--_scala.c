/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ad3f418415a7c27417d9d19a8e692f2___::_scalar_deleting_destructor_ @ 0x180370CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationInternal@@@WRL@Microsoft@@UEAA@XZ @ 0x18000DAA0 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotificationIn.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E5B0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8ad3f418415a7c27417d9d19a8e692f2___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)(a1 + 24));
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotificationInternal>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(v4);
  return a1;
}
