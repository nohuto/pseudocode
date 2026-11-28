/*
 * XREFs of ?RuntimeClassInitialize@SwitchItemCollection@@QEAAJPEAUISwitchItemFactory@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800D3804
 * Callers:
 *     ??$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVSwitchItemCollection@@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationViewCollection@@AEAPEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x1800BA67C (--$MakeAndInitialize@VSwitchItemCollection@@V1@AEAPEAUISwitchItemFactory@@AEAPEAUIApplicationVie.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x18007084C (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BD96C (-InternalRelease@-$ComPtr@UISwitchItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z @ 0x1800D373C (-_AddViews@SwitchItemCollection@@AEAAJPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItemCollection::RuntimeClassInitialize(
        SwitchItemCollection *this,
        ISwitchItemFactory *pSwitchItemFactory,
        IVirtualDesktopWindowMoveManager *pViewCollection,
        ITabletModeViewManager *pViewNotifications)
{
  Microsoft::WRL::ComPtr<IApplicationViewCollection> *p_spViewCollection; // r14
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IApplicationViewCollection *ptr; // rbx
  HRESULT v11; // eax
  HRESULT v12; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IObjectArray> spViews; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemFactory> v16; // [rsp+48h] [rbp+10h] BYREF

  p_spViewCollection = &this->_spViewCollection;
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spViewCollection,
    pViewCollection);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->_spViewNotifications,
    pViewNotifications);
  if ( this->_spSwitchItemFactory.ptr_ != pSwitchItemFactory )
  {
    if ( pSwitchItemFactory )
      pSwitchItemFactory->AddRef(pSwitchItemFactory);
    v16.ptr_ = this->_spSwitchItemFactory.ptr_;
    this->_spSwitchItemFactory.ptr_ = pSwitchItemFactory;
    Microsoft::WRL::ComPtr<ISwitchItemFactory>::InternalRelease(&v16);
  }
  v8 = this->_spViewNotifications.ptr_->RegisterForApplicationViewChanges(
         this->_spViewNotifications.ptr_,
         (IApplicationViewChangeListener *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,ISwitchItemCollection> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         &this->_dwApplicationViewRegistrationCookie);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x67u,
      "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
      v8);
  }
  else
  {
    spViews.ptr_ = 0LL;
    ptr = p_spViewCollection->ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViews);
    v11 = ptr->GetViews(ptr, &spViews.ptr_);
    v9 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x6Au,
        "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
        v11);
    }
    else
    {
      v12 = SwitchItemCollection::_AddViews(this, spViews.ptr_);
      v9 = v12;
      if ( v12 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x6Cu,
          "shell\\twinui\\multitaskingview\\lib\\switchitemcollection.cpp",
          v12);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViews);
  }
  return v9;
}
