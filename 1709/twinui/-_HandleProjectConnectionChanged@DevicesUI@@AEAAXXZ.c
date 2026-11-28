/*
 * XREFs of ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1804B46C0
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1804B41C8 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1804B4608 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804B5EB4 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804B7020 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B6E34 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1804B4820 (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z @ 0x1804B9A78 (-SetStatus@CCollapsibleDeviceList@@QEAAJPEBG0_N@Z.c)
 */

void __fastcall DevicesUI::_HandleProjectConnectionChanged(DevicesUI *this)
{
  wchar_t *pszStringData; // rax
  IProjectCharmSession *ptr; // rbx
  IMiracastConnection *v4; // rsi
  IAppLayoutItem *v5; // rbx
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceInterfaceID; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strDeviceInstanceID; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IMiracastConnection> spConnection; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v9; // [rsp+78h] [rbp+28h] BYREF

  pszStringData = this->_strInProgressRePairDeviceInterfaceID._pszStringData;
  if ( !pszStringData || !*pszStringData )
  {
    ptr = this->_spProjectCharmSession.ptr_;
    spConnection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
    ptr->GetCurrentConnection(ptr, &spConnection.ptr_);
    v4 = this->_spTrackedMiracastConnection.ptr_;
    v5 = (IAppLayoutItem *)spConnection.ptr_;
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
      v5 = (IAppLayoutItem *)spConnection.ptr_;
    }
    if ( (IAppLayoutItem *)this->_spTrackedMiracastConnection.ptr_ != v5 )
    {
      v9.ptr_ = v5;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
      v9.ptr_ = (IAppLayoutItem *)this->_spTrackedMiracastConnection.ptr_;
      this->_spTrackedMiracastConnection.ptr_ = (IMiracastConnection *)v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v9);
    }
    if ( this->_spTrackedMiracastConnection.ptr_ )
      DevicesUI::_HandleProjectConnectionStateChanged(this);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spConnection);
  }
}
