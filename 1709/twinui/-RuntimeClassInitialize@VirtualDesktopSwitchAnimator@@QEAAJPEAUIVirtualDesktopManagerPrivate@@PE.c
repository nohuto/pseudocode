/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopSwitchAnimator@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@@Z @ 0x180071884
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopSwitchAnimator@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@@Details@WRL@Microsoft@@YAJPEAPEAVVirtualDesktopSwitchAnimator@@AEAPEAUIVirtualDesktopManagerPrivate@@AEAPEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@@Z @ 0x18006F71C (--$MakeAndInitialize@VVirtualDesktopSwitchAnimator@@V1@AEAPEAUIVirtualDesktopManagerPrivate@@AEA.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800718DC (-InternalRelease@-$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopSwitchAnimator::RuntimeClassInitialize(
        VirtualDesktopSwitchAnimator *this,
        IVirtualDesktopWindowMoveManager *desktopManager,
        IVirtualDesktopAnimationSyncNotificationServicePrivate *animationNotifications)
{
  Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate> v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->m_desktopManager,
    desktopManager);
  if ( this->m_animationNotifications.ptr_ != animationNotifications )
  {
    if ( animationNotifications )
      animationNotifications->AddRef(animationNotifications);
    v6.ptr_ = this->m_animationNotifications.ptr_;
    this->m_animationNotifications.ptr_ = animationNotifications;
    Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease(&v6);
  }
  return 0LL;
}
