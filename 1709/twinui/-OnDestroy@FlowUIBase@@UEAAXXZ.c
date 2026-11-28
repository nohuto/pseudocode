/*
 * XREFs of ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x1803D2200
 * Callers:
 *     ?OnDestroy@SharingUI@@UEAAXXZ @ 0x1803D9D40 (-OnDestroy@SharingUI@@UEAAXXZ.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1804B3560 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x1804B7C80 (-OnDestroy@DeviceHierarchy@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1803651E0 (--$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803AE720 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

void __fastcall FlowUIBase::OnDestroy(FlowUIBase *this)
{
  PVOID *v2; // rcx
  _RTL_SRWLOCK **p_spRunningShareSink; // rsi
  _RTL_SRWLOCK *v4; // rbx
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+30h] [rbp+8h] BYREF

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, WPP_f73a32901b9436f1d6e1ca6d0ca05859_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  p_spRunningShareSink = (_RTL_SRWLOCK **)&this->_spRunningShareSink;
  if ( this->_spRunningShareSink.ptr_ )
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
      WPP_SF_((unsigned __int64)v2[12], 0xBu, WPP_f73a32901b9436f1d6e1ca6d0ca05859_Traceguids);
    this->_spRunningShareMgr.ptr_->UnregisterSink(this->_spRunningShareMgr.ptr_, this->_dwRunningShareSinkCookie);
    v4 = *p_spRunningShareSink;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
      (Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&result,
      *p_spRunningShareSink + 7);
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&v4[8]);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spRunningShareSink);
  }
  SafeDestroy<DirectUI::Element>(&this->_peProgressLauncher);
  SafeDestroy<DirectUI::Element>(&this->_peProgressLauncherBlank);
  DirectUI::Element::OnDestroy(this);
  CDUIResourceManager::UninitThread(&g_SharingAndDevicesDUILifetimeManager);
  FreeSharableItemDescriptor(&this->_itemDescriptor);
}
