/*
 * XREFs of ??1?$ComPtr@VCompactOverlayManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1801267F0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CompactOverlayManager_IUnknown__::_1_::dtor$2 @ 0x1801254AD (_Microsoft--WRL--Details--MakeAndInitialize_CompactOverlayManager_IUnknown__--_1_--dtor$2.c)
 *     _FullscreenEventListener::FullscreenEventListener_::_1_::dtor$1 @ 0x180126757 (_FullscreenEventListener--FullscreenEventListener_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@U?$ChainInterfaces@UIGlobalRudeWindowManagerPriv@@UIGlobalRudeWindowManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveShellHookNotification@@UIImmersiveMonitorNotification@@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@UIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002D850 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_18002D850.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CompactOverlayManager>::~ComPtr<CompactOverlayManager>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification>::Release(
             result,
             a2);
  }
  return result;
}
