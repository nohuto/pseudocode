/*
 * XREFs of ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x18045D2D4
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x18045CC14 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x18038C000 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x180412AF8 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?SetHeader@DevicesUIError@@QEAAJPEBG0@Z @ 0x18045C67C (-SetHeader@DevicesUIError@@QEAAJPEBG0@Z.c)
 *     ?_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z @ 0x18045C81C (-_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall DeviceHierarchy::_ShowDevicesUIError(
        DeviceHierarchy *this,
        unsigned int pszMessage,
        const wchar_t *nResActionTitle)
{
  unsigned int v5; // edx
  int ChainedPopupWindow; // edi
  IPopupWindow *ptr; // rbx
  unsigned __int16 v8; // bx
  DirectUI::Element *Root; // rax
  struct DirectUI::Element *Descendent; // rax
  Microsoft::WRL::ComPtr<IPopupWindow> spDevicesUIErrorPopup; // [rsp+40h] [rbp-228h] BYREF
  DevicesUIError *pDevicesUIError; // [rsp+48h] [rbp-220h] BYREF
  wchar_t sz[256]; // [rsp+50h] [rbp-218h] BYREF

  spDevicesUIErrorPopup.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDevicesUIErrorPopup);
  ChainedPopupWindow = DeviceHierarchy::_CreateChainedPopupWindow(this, v5, &spDevicesUIErrorPopup.ptr_);
  if ( ChainedPopupWindow >= 0 )
  {
    ChainedPopupWindow = CDUIResourceManager::CreateElement(
                           &g_SharingAndDevicesDUILifetimeManager,
                           L"DevicesUIError",
                           0LL,
                           0LL,
                           0LL,
                           &pDevicesUIError);
    if ( ChainedPopupWindow >= 0 )
    {
      if ( (int)GenerateStringWithSourceTitle(this->_st, this->_spszSourceAppID._psz, this->_hwndSource, Long, 0, sz) >= 0 )
        DevicesUIError::SetHeader(pDevicesUIError, sz, nResActionTitle);
      ptr = spDevicesUIErrorPopup.ptr_;
      ChainedPopupWindow = spDevicesUIErrorPopup.ptr_->SetDUIContent(spDevicesUIErrorPopup.ptr_, pDevicesUIError);
      if ( ChainedPopupWindow >= 0 )
      {
        ChainedPopupWindow = ptr->Show(ptr);
        if ( ChainedPopupWindow >= 0 )
        {
          v8 = StrToID(L"UpButton");
          Root = DirectUI::Element::GetRoot(pDevicesUIError);
          Descendent = DirectUI::Element::FindDescendent(Root, v8);
          if ( Descendent )
            Descendent->SetKeyFocus(Descendent);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spDevicesUIErrorPopup);
  return (unsigned int)ChainedPopupWindow;
}
