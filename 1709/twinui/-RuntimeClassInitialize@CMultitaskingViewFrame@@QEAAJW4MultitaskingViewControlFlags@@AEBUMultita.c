/*
 * XREFs of ?RuntimeClassInitialize@CMultitaskingViewFrame@@QEAAJW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@PEAUISwitchThumbnailDeviceManager@@PEAUIElementFactory@@PEAUISwitchItemController@@PEAUIVirtualDesktopElementFactory@@PEAUIFrameLevelAnimationCoordinator@@@Z @ 0x1800D530C
 * Callers:
 *     ??$MakeAndInitialize@VCMultitaskingViewFrame@@V1@AEAW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUIElementFactory@@AEAPEAUISwitchItemController@@AEAPEAUIVirtualDesktopElementFactory@@AEAPEAUIFrameLevelAnimationCoordinator@@@Details@WRL@Microsoft@@YAJPEAPEAVCMultitaskingViewFrame@@AEAW4MultitaskingViewControlFlags@@AEBUMultitaskingViewConfig@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUIElementFactory@@AEAPEAUISwitchItemController@@AEAPEAUIVirtualDesktopElementFactory@@AEAPEAUIFrameLevelAnimationCoordinator@@@Z @ 0x1800E6278 (--$MakeAndInitialize@VCMultitaskingViewFrame@@V1@AEAW4MultitaskingViewControlFlags@@AEBUMultitas.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D7830 (-InternalRelease@-$ComPtr@UISwitchItemController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D8098 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??4?$ComPtr@UIElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIElementFactory@@@Z @ 0x1800E4D64 (--4-$ComPtr@UIElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIElementFactory@@@Z.c)
 *     ??$MakeAndInitialize@VCAsyncSwitchItemController@@UISwitchItemController@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUISwitchItemController@@AEAPEAU3@@Z @ 0x1800E6E38 (--$MakeAndInitialize@VCAsyncSwitchItemController@@UISwitchItemController@@AEAPEAU2@@Details@WRL@.c)
 *     ??4?$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopElementFactory@@@Z @ 0x1800E75CC (--4-$ComPtr@UIVirtualDesktopElementFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopEleme.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802F43C4 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrame::RuntimeClassInitialize(
        CMultitaskingViewFrame *this,
        MultitaskingViewControlFlags controlFlags,
        const MultitaskingViewConfig *config,
        IAppLayoutItem *pThumbnailDeviceMgr,
        IElementFactory *pSwitchElementFactory,
        ISwitchItemController *pSwitchItemController,
        IVirtualDesktopElementFactory *pVirtualDesktopElementFactory,
        IFrameLevelAnimationCoordinator *pInvocationAnimationCoordinator)
{
  MultitaskingViewConfig *p_config; // rax
  const MultitaskingViewConfig *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r10
  __int128 v13; // xmm1
  MultitaskingViewConfig *p_configUnscaled; // rax
  __int128 v15; // xmm1
  HRESULT v16; // eax
  unsigned int v17; // ebx
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference> *v19; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  this->_controlFlags = controlFlags;
  p_config = &this->_config;
  v10 = config;
  v11 = 9LL;
  v12 = 9LL;
  do
  {
    *(_OWORD *)&p_config->windowTitle = *(_OWORD *)&v10->windowTitle;
    *(_OWORD *)&p_config->gridMetrics.margins.cyTopHeight = *(_OWORD *)&v10->gridMetrics.margins.cyTopHeight;
    *(_OWORD *)&p_config->gridMetrics.relativeMargins.rightRatio = *(_OWORD *)&v10->gridMetrics.relativeMargins.rightRatio;
    *(_OWORD *)&p_config->gridMetrics.relativeMargins.bottomRatio = *(_OWORD *)&v10->gridMetrics.relativeMargins.bottomRatio;
    *(_OWORD *)&p_config->gridMetrics.layoutMode = *(_OWORD *)&v10->gridMetrics.layoutMode;
    p_config->gridMetrics.thumbnailMetrics.minHeight = v10->gridMetrics.thumbnailMetrics.minHeight;
    p_config->gridMetrics.thumbnailMetrics.maxHeight = v10->gridMetrics.thumbnailMetrics.maxHeight;
    p_config = (MultitaskingViewConfig *)((char *)p_config + 128);
    v13 = *(_OWORD *)&v10->gridMetrics.thumbnailMetrics.maxAspectRatio;
    v10 = (const MultitaskingViewConfig *)((char *)v10 + 128);
    *(_OWORD *)&p_config[-1].desktopMetrics.closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v13;
    --v12;
  }
  while ( v12 );
  *(_OWORD *)&p_config->windowTitle = *(_OWORD *)&v10->windowTitle;
  *(_OWORD *)&p_config->gridMetrics.margins.cyTopHeight = *(_OWORD *)&v10->gridMetrics.margins.cyTopHeight;
  p_configUnscaled = &this->_configUnscaled;
  do
  {
    *(_OWORD *)&p_configUnscaled->windowTitle = *(_OWORD *)&config->windowTitle;
    *(_OWORD *)&p_configUnscaled->gridMetrics.margins.cyTopHeight = *(_OWORD *)&config->gridMetrics.margins.cyTopHeight;
    *(_OWORD *)&p_configUnscaled->gridMetrics.relativeMargins.rightRatio = *(_OWORD *)&config->gridMetrics.relativeMargins.rightRatio;
    *(_OWORD *)&p_configUnscaled->gridMetrics.relativeMargins.bottomRatio = *(_OWORD *)&config->gridMetrics.relativeMargins.bottomRatio;
    *(_OWORD *)&p_configUnscaled->gridMetrics.layoutMode = *(_OWORD *)&config->gridMetrics.layoutMode;
    p_configUnscaled->gridMetrics.thumbnailMetrics.minHeight = config->gridMetrics.thumbnailMetrics.minHeight;
    p_configUnscaled->gridMetrics.thumbnailMetrics.maxHeight = config->gridMetrics.thumbnailMetrics.maxHeight;
    p_configUnscaled = (MultitaskingViewConfig *)((char *)p_configUnscaled + 128);
    v15 = *(_OWORD *)&config->gridMetrics.thumbnailMetrics.maxAspectRatio;
    config = (const MultitaskingViewConfig *)((char *)config + 128);
    *(_OWORD *)&p_configUnscaled[-1].desktopMetrics.closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity = v15;
    --v11;
  }
  while ( v11 );
  *(_OWORD *)&p_configUnscaled->windowTitle = *(_OWORD *)&config->windowTitle;
  *(_OWORD *)&p_configUnscaled->gridMetrics.margins.cyTopHeight = *(_OWORD *)&config->gridMetrics.margins.cyTopHeight;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spThumbnailDeviceMgr,
    pThumbnailDeviceMgr);
  Microsoft::WRL::ComPtr<IElementFactory>::operator=(&this->_spSwitchElementFactory, pSwitchElementFactory);
  Microsoft::WRL::ComPtr<IVirtualDesktopElementFactory>::operator=(
    &this->_spVirtualDesktopElementFactory,
    pVirtualDesktopElementFactory);
  if ( pInvocationAnimationCoordinator )
  {
    v19 = pInvocationAnimationCoordinator->GetWeakRef(pInvocationAnimationCoordinator, &pInvocationAnimationCoordinator);
    Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&this->_spFrameLevelAnimation, v19);
    Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease((Microsoft::WRL::ComPtr<WeakReference::IWeakReference> *)&pInvocationAnimationCoordinator);
  }
  Microsoft::WRL::ComPtr<ISwitchItemController>::InternalRelease(&this->_spSwitchItemController);
  v16 = Microsoft::WRL::Details::MakeAndInitialize<CAsyncSwitchItemController,ISwitchItemController,ISwitchItemController * &>(
          &this->_spSwitchItemController.ptr_,
          &pSwitchItemController);
  v17 = v16;
  if ( v16 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0xA0u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v16);
  return v17;
}
