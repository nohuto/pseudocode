/*
 * XREFs of ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800703B0
 * Callers:
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180071C7C (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180078870 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@@Z @ 0x18007D7B8 (-ApplicationChangedTask@BroadcastDVRComponent@@AEAAXPEAUIImmersiveApplication@@W4IMM_APP_CHANGED.c)
 *     ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x180182FB0 (-OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@C.c)
 *     ?OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z @ 0x180183728 (-OnGameModeEnableChangeTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@_N@Z.c)
 *     ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180185928 (-TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z @ 0x18019F030 (-WindowChangedHover@CompactOverlayPositioner@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803B3510 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z @ 0x1803B4934 (-AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IApplicationView> *__fastcall Microsoft::WRL::ComPtr<IApplicationView>::operator=(
        Microsoft::WRL::ComPtr<IApplicationView> *this,
        const Microsoft::WRL::ComPtr<IApplicationView> *other)
{
  IApplicationView *ptr; // rbx
  IApplicationView *v4; // rcx

  ptr = other->ptr_;
  v4 = this->ptr_;
  if ( v4 != other->ptr_ )
  {
    if ( ptr )
    {
      ptr->AddRef(other->ptr_);
      v4 = this->ptr_;
    }
    this->ptr_ = ptr;
    if ( v4 )
      v4->Release(v4);
  }
  return this;
}
