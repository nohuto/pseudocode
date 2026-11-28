/*
 * XREFs of ?Register@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAJPEAUITabletModeController@@@Z @ 0x1802EC7BC
 * Callers:
 *     ?RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@@Z @ 0x1802ECAE0 (-RuntimeClassInitialize@CAllUpViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManager.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VTabletModeChangeRegistration@@V1@AEAPEAUITabletModeChangeListener@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeChangeRegistration@@AEAPEAUITabletModeChangeListener@@@Z @ 0x1802EAB1C (--$MakeAndInitialize@VTabletModeChangeRegistration@@V1@AEAPEAUITabletModeChangeListener@@@Detail.c)
 *     ?Unregister@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1803F3838 (-Unregister@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicati.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventListener<ITabletModeController,ITabletModeChangeListener,TabletModeChangeRegistration>::Register(
        EventRegistrationHelpers::EventListener<ITabletModeController,ITabletModeChangeListener,TabletModeChangeRegistration> *this,
        ITabletModeController *pSource)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  TabletModeChangeRegistration *ptr; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<TabletModeChangeRegistration> spRegistration; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v11; // [rsp+40h] [rbp+18h] BYREF

  EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Unregister((EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration> *)this);
  spRegistration.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRegistration);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<TabletModeChangeRegistration,TabletModeChangeRegistration,ITabletModeChangeListener * &>(
         &spRegistration.ptr_,
         &this->_pHandler);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 60;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v6, "Shell\\inc\\EventRegistrationHelpers.h", v4);
    goto LABEL_9;
  }
  v4 = spRegistration.ptr_->Register(spRegistration.ptr_, pSource);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 61;
    goto LABEL_5;
  }
  ptr = spRegistration.ptr_;
  if ( this->_spRegistration.ptr_ != spRegistration.ptr_ )
  {
    v11.ptr_ = (IAppLayoutItem *)spRegistration.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
    v11.ptr_ = (IAppLayoutItem *)this->_spRegistration.ptr_;
    this->_spRegistration.ptr_ = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v11);
  }
  v5 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRegistration);
  return v5;
}
