/*
 * XREFs of ?RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z @ 0x1802F6BC0
 * Callers:
 *     ??$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewController@@$$QEAUAllUpViewControllerInitializationArgs@@@Z @ 0x1802F51BC (--$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPinnedApps@@@Z @ 0x18006AF6C (--4-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPinnedApp.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x18007084C (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ??4?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopManagerInternal@@@Z @ 0x180071E1C (--4-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopMana.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800A4064 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800BC018 (--4-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800D80C8 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllUpViewController::RuntimeClassInitialize(
        AllUpViewController *this,
        const AllUpViewControllerInitializationArgs *args)
{
  IAppLayoutCache *layoutCache; // rdi
  Microsoft::WRL::ComPtr<ITaskService> fHoverSelectDesktops; // [rsp+40h] [rbp+8h] BYREF

  if ( AllUpViewController::s_hoverSelectDesktops == TRIBIT_UNDEFINED )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"HoverSelectDesktops",
                0,
                (int *)&fHoverSelectDesktops) < 0 )
      AllUpViewController::s_hoverSelectDesktops = TRIBIT_TRUE;
    else
      AllUpViewController::s_hoverSelectDesktops = 2 - (LODWORD(fHoverSelectDesktops.ptr_) != 0);
  }
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&this->_spHost, args->host);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spViewSwitcher,
    (IAppLayoutItem *)args->viewSwitcher);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->_spAppCrusher,
    (ITabletModeViewManager *)args->appCrusher);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    &this->_spTabletModeViewManager,
    args->tabletModeViewManager);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::operator=(
    &this->m_virtualDesktopManager,
    args->virtualDesktopManager);
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::operator=(
    &this->m_virtualDesktopPinnedApps,
    (IAppLayoutItem *)args->virtualDesktopPinnedApps);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(
    &this->m_virtualDesktopItemCollection,
    (IAppLayoutItem *)args->virtualDesktopItemCollection);
  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomation> *)&this->m_MTVManagerInternal,
    (IUIAutomation *)args->mtvViewManagerInternal);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_snapService,
    (IAppLayoutItem *)args->snapServiceProvider);
  layoutCache = args->layoutCache;
  if ( this->m_layoutCache.ptr_ != layoutCache )
  {
    if ( layoutCache )
      layoutCache->AddRef(layoutCache);
    fHoverSelectDesktops.ptr_ = (ITaskService *)this->m_layoutCache.ptr_;
    this->m_layoutCache.ptr_ = layoutCache;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fHoverSelectDesktops);
  }
  return 0LL;
}
