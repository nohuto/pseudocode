/*
 * XREFs of ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@@Z @ 0x1800BBB64
 * Callers:
 *     ??$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingData@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@AEAPEAUIVirtualDesktopThumbnailWindowFilter@@AEAPEAUIVirtualDesktopManagerInternal@@AEAPEAUIVirtualDesktopPinnedApps@@AEAPEAUIVirtualDesktopNotificationService@@AEAPEAUIImmersiveSettingsCache@@AEAPEAUISnapServiceProvider@@AEAPEAUIApplicationViewIconLoader@@@Z @ 0x1800BA57C (--$MakeAndInitialize@VMultitaskingData@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicatio.c)
 * Callees:
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopThumbnailWindowFilter@@@Z @ 0x1800BB700 (--4-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDeskt.c)
 *     ?_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800BBD84 (-_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@.c)
 *     ?SwitchItemCollection_CreateInstance@@YAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BBE58 (-SwitchItemCollection_CreateInstance@@YAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBFD8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SwitchItemFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BD10C (-SwitchItemFactory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD96C (-InternalRelease@-$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 */

__int64 __fastcall MultitaskingData::RuntimeClassInitialize(
        MultitaskingData *this,
        IApplicationViewCollection *pViewCollection,
        IApplicationViewVisibilityDebouncedNotificationService *pViewNotifications,
        IAppLayoutItem *pVirtualDesktopThumbnailWindowFilter,
        IVirtualDesktopManagerInternal *pVirtualDesktopManager,
        IVirtualDesktopPinnedApps *pVirtualDesktopPinnedApps,
        IVirtualDesktopNotificationService *pVirtualDesktopNotifications,
        IAppLayoutItem *pSettingsCache,
        IAppLayoutItem *pSnapServiceProvider,
        IAppLayoutItem *pIconLoader)
{
  const _GUID *v13; // rcx
  HRESULT Instance; // eax
  unsigned int v15; // ebx
  const _GUID *v16; // r9
  unsigned int v18; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISwitchItemFactory> spSwitchItemFactory; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::operator=(
    &this->_spVirtualDesktopThumbnailWindowFilter,
    pVirtualDesktopThumbnailWindowFilter);
  spSwitchItemFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<ISwitchItemFactory>::InternalRelease(&spSwitchItemFactory);
  Instance = SwitchItemFactory_CreateInstance(v13, (void **)&spSwitchItemFactory.ptr_);
  v15 = Instance;
  if ( Instance < 0 )
  {
    v18 = 76;
LABEL_9:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
      Instance);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&this->_spSwitchItemCollection);
  Instance = SwitchItemCollection_CreateInstance(
               spSwitchItemFactory.ptr_,
               pViewCollection,
               pViewNotifications,
               v16,
               (void **)&this->_spSwitchItemCollection.ptr_);
  v15 = Instance;
  if ( Instance < 0 )
  {
    v18 = 77;
    goto LABEL_9;
  }
  Instance = MultitaskingData::_InitializeVirtualDesktopComponents(
               this,
               pVirtualDesktopManager,
               pVirtualDesktopPinnedApps,
               pVirtualDesktopNotifications);
  v15 = Instance;
  if ( Instance < 0 )
  {
    v18 = 79;
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spSettingsCache,
    pSettingsCache);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spSnapServiceProvider,
    pSnapServiceProvider);
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spIconLoader,
    pIconLoader);
  v15 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<ISwitchItemFactory>::InternalRelease(&spSwitchItemFactory);
  return v15;
}
