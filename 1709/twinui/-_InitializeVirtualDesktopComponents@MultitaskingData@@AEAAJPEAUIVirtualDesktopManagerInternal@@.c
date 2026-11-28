/*
 * XREFs of ?_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800BBD84
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@@Z @ 0x1800BBB64 (-RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationV.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotificationService@@@Z @ 0x180021020 (--4-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop.c)
 *     ??4?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPinnedApps@@@Z @ 0x18006AF6C (--4-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPinnedApp.c)
 *     ??4?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopManagerInternal@@@Z @ 0x180071E1C (--4-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopMana.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VirtualDesktopItemCollection_CreateInstance@@YAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BBF18 (-VirtualDesktopItemCollection_CreateInstance@@YAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDes.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBFD8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?VirtualDesktopItemFactory_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BD1B0 (-VirtualDesktopItemFactory_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEA.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD328 (-InternalRelease@-$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall MultitaskingData::_InitializeVirtualDesktopComponents(
        MultitaskingData *this,
        IVirtualDesktopManagerInternal *pVirtualDesktopManager,
        IAppLayoutItem *pVirtualDesktopPinnedApps,
        IAppLayoutItem *pVirtualDesktopNotifications)
{
  const _GUID *v8; // rdx
  HRESULT Instance; // eax
  unsigned int v10; // ebx
  const _GUID *v11; // r9
  HRESULT v12; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory> spVirtualDesktopItemFactory; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::operator=(
    &this->_spVirtualDesktopManager,
    pVirtualDesktopManager);
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::operator=(
    &this->_spVirtualDesktopPinnedApps,
    pVirtualDesktopPinnedApps);
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::operator=(
    &this->_spVirtualDesktopNotifications,
    pVirtualDesktopNotifications);
  spVirtualDesktopItemFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory>::InternalRelease(&spVirtualDesktopItemFactory);
  Instance = VirtualDesktopItemFactory_CreateInstance(
               pVirtualDesktopManager,
               v8,
               (void **)&spVirtualDesktopItemFactory.ptr_);
  v10 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x61u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
      Instance);
  }
  else
  {
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&this->_spVirtualDesktopItemCollection);
    v12 = VirtualDesktopItemCollection_CreateInstance(
            spVirtualDesktopItemFactory.ptr_,
            pVirtualDesktopManager,
            (IVirtualDesktopNotificationService *)pVirtualDesktopNotifications,
            v11,
            (void **)&this->_spVirtualDesktopItemCollection.ptr_);
    v10 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x62u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
        v12);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory>::InternalRelease(&spVirtualDesktopItemFactory);
  return v10;
}
