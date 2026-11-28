/*
 * XREFs of ?SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z @ 0x18026F820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18006116C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18015BF6C (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::SetSite(CImmersiveOpenWithUI *this, IImmersiveMonitor *punkSite)
{
  IOpenWithTypeOverride *ptr; // rdi
  Microsoft::WRL::ComPtr<IOpenWithTypeOverride> spTypeOverride; // [rsp+30h] [rbp+8h] BYREF

  if ( punkSite )
  {
    IUnknown_GetParentWindow(punkSite, &this->_hWndOwner);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spLauncherOptions);
    IUnknown_QueryService(
      punkSite,
      &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
      &GUID_bafa21d8_b071_4cd8_853e_341203e557d3,
      (void **)&this->_spLauncherOptions.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spxcHost);
    IUnknown_QueryService(
      punkSite,
      &IID_IExecuteCommandHost,
      &GUID_4b6832a2_5f04_4c9d_b89d_727a15d103e7,
      (void **)&this->_spxcHost.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spFolderView);
    IUnknown_QueryService(
      punkSite,
      &IID_IFolderView,
      &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
      (void **)&this->_spFolderView.ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSourceViewSizePreference);
    IUnknown_QueryService(
      punkSite,
      (const GUID *const)&SID_LaunchSourceViewSizePreference,
      &GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3,
      (void **)&this->_spSourceViewSizePreference.ptr_);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spSourceAppUserModelId);
    IUnknown_QueryService(
      punkSite,
      (const GUID *const)&SID_LaunchSourceAppUserModelId,
      &GUID_989191ac_28ff_4cf0_9584_e0d078bc2396,
      (void **)&this->_spSourceAppUserModelId.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spTargetViewSizePreference);
    IUnknown_QueryService(
      punkSite,
      (const GUID *const)&SID_LaunchTargetViewSizePreference,
      &GUID_2f0666c6_12f7_4360_b511_a394a0553725,
      (void **)&this->_spTargetViewSizePreference.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spCopyDownloadSettings);
    IUnknown_QueryService(
      punkSite,
      &GUID_667708d1_a931_4a85_9999_609eaa7dd85a,
      &GUID_667708d1_a931_4a85_9999_609eaa7dd85a,
      (void **)&this->_spCopyDownloadSettings.ptr_);
    spTypeOverride.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTypeOverride);
    if ( IUnknown_QueryService(
           punkSite,
           &IID_IOpenWithTypeOverride,
           &GUID_94724f59_eb2c_4efb_ad2b_8538f6496f7d,
           (void **)&spTypeOverride.ptr_) >= 0 )
    {
      ptr = spTypeOverride.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszTypeId);
      this->_spszTypeId._cchStringData = -1LL;
      this->_spszTypeId._cchStringDataCapacity = -1LL;
      ptr->GetOpenWithTypeOverride(ptr, &this->_spszTypeId._pszStringData);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTypeOverride);
  }
  Microsoft::WRL::ComPtr<IUnknown>::operator=((Microsoft::WRL::ComPtr<IImmersiveMonitor> *)&this->_spunkSite, punkSite);
  return 0LL;
}
