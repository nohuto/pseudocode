/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopAnimationSyncNotificationInstance@@@WRL@Microsoft@@QEAA@XZ @ 0x18038A980
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopAnimationSyncNotificationInstance_IVirtualDesktopAnimationNotificationInstance_IVirtualDesktop_____ptr64_&___ptr64_IVirtualDesktop_____ptr64_&___ptr64_IObjectArray_____ptr64_unsigned_long_&___ptr64__::_1_::dtor$1 @ 0x18038A7CE (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopAnimationSyncNotification_ea_18038A7CE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180032E20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotificationInstance>::~ComPtr<VirtualDesktopAnimationSyncNotificationInstance>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
             result,
             a2);
  }
  return result;
}
