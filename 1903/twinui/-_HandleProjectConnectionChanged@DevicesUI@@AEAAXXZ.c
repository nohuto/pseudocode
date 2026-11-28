/*
 * XREFs of ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x180458FD4
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x180458A94 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x180458F10 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x18045A658 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045B860 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180040434 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x180459140 (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x18045E478 (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 */

void __fastcall DevicesUI::_HandleProjectConnectionChanged(DevicesUI *this)
{
  wchar_t *pszStringData; // rax
  IProjectCharmSession *ptr; // rbx
  IMiracastConnection *v4; // rsi
  IMiracastConnection *v5; // rbx
  IMiracastConnection *v6; // rax
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceInterfaceID; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceInstanceID; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IMiracastConnection> spConnection; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v10; // [rsp+78h] [rbp+28h] BYREF

  pszStringData = this->_strInProgressRePairDeviceInterfaceID._pszStringData;
  if ( !pszStringData || !*pszStringData )
  {
    ptr = this->_spProjectCharmSession.ptr_;
    spConnection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
    ptr->GetCurrentConnection(ptr, &spConnection.ptr_);
    v4 = this->_spTrackedMiracastConnection.ptr_;
    v5 = spConnection.ptr_;
    if ( v4 && v4 != spConnection.ptr_ )
    {
      memset(&strDeviceInterfaceID, 0, sizeof(strDeviceInterfaceID));
      memset(&strDeviceInstanceID, 0, sizeof(strDeviceInstanceID));
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInstanceID);
      strDeviceInstanceID._cchStringData = -1LL;
      strDeviceInstanceID._cchStringDataCapacity = -1LL;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInterfaceID);
      strDeviceInterfaceID._cchStringData = -1LL;
      strDeviceInterfaceID._cchStringDataCapacity = -1LL;
      if ( v4->GetTargetDeviceIDs(v4, &strDeviceInterfaceID._pszStringData, &strDeviceInstanceID._pszStringData) >= 0 )
        CCollapsibleDeviceList::SetStatus(this->_pDeviceList, strDeviceInterfaceID._pszStringData, pszStatus, 0);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInstanceID);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&strDeviceInterfaceID);
      v5 = spConnection.ptr_;
    }
    v6 = this->_spTrackedMiracastConnection.ptr_;
    if ( v6 != v5 )
    {
      v10.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)v5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
      v10.ptr_ = (CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)this->_spTrackedMiracastConnection.ptr_;
      this->_spTrackedMiracastConnection.ptr_ = v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v10);
      v6 = this->_spTrackedMiracastConnection.ptr_;
    }
    if ( v6 )
      DevicesUI::_HandleProjectConnectionStateChanged(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spConnection);
  }
}
