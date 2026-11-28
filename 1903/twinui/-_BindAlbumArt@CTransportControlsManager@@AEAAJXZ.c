/*
 * XREFs of ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18040F350
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x180405AB4 (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18040D740 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1804107E4 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x180408574 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1804085B4 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x18040C018 (shell--TaskScheduler--AddTask__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows--Internal--Nativ.c)
 *     shell::TaskScheduler::AddTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___ @ 0x18040C0B4 (shell--TaskScheduler--AddTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x18040FE04 (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     IPropertyStore_GetUnknown @ 0x180415744 (IPropertyStore_GetUnknown.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAlbumArt(CTransportControlsManager *this)
{
  int v2; // eax
  IMediaPlaybackDataSource *ptr; // rbx
  int v4; // eax
  int v5; // eax
  const _tagpropertykey *v6; // rdx
  const _GUID *v7; // r8
  IStream *v8; // rbx
  int Unknown; // edi
  IStream *v10; // r14
  shell::TaskScheduler *obj; // rcx
  IStream *v12; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *v13; // rdx
  shell::TaskScheduler *v14; // rcx
  _QWORD v16[2]; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IStream> spStream; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IPropertyStore> spPropStore; // [rsp+88h] [rbp+38h] BYREF

  if ( this->_spCurrentMediaPlaybackDataSource.ptr_ )
  {
    ScaleRelativePixelsForDevice(0LL);
    LODWORD(spStream.ptr_) = v2;
    ScaleRelativePixelsForDevice(0LL);
    ptr = this->_spCurrentMediaPlaybackDataSource.ptr_;
    HIDWORD(spStream.ptr_) = v4;
    spPropStore.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStore);
    v5 = ptr->GetMediaObjectInfo(ptr, &spPropStore.ptr_);
    v8 = spStream.ptr_;
    if ( v5 < 0 )
      goto LABEL_9;
    spStream.ptr_ = 0LL;
    Unknown = IPropertyStore_GetUnknown(spPropStore.ptr_, v6, v7, (void **)&spStream.ptr_);
    if ( Unknown >= 0 )
    {
      CTransportControlsElement::SetAlbumArtBackground(this->_pTCElement, 0);
      v10 = spStream.ptr_;
      spszAppId._cchStringData = (unsigned __int64)spStream.ptr_;
      spszAppId._pszStringData = (wchar_t *)this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spszAppId._cchStringData);
      obj = this->_spScheduler._obj;
      spszAppId._cchStringDataCapacity = (unsigned __int64)v8;
      Unknown = shell::TaskScheduler::AddTask__lambda_d3ee425e198adee9eb6dbc0ff2d7247f___((const CTransportControlsManager::_BindAlbumArt::__l11::<lambda_d3ee425e198adee9eb6dbc0ff2d7247f> *)obj);
      if ( v10 )
        v10->Release(v10);
    }
    v12 = spStream.ptr_;
    if ( spStream.ptr_ )
    {
      spStream.ptr_ = 0LL;
      v12->Release(v12);
    }
    if ( Unknown < 0 )
    {
LABEL_9:
      memset(&spszAppId, 0, sizeof(spszAppId));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
      spszAppId._cchStringData = -1LL;
      spszAppId._cchStringDataCapacity = -1LL;
      Unknown = CTransportControlsManager::_GetAppUserModelId(this, &spszAppId._pszStringData);
      if ( Unknown >= 0 )
      {
        if ( spszAppId._pszStringData && *spszAppId._pszStringData )
        {
          v14 = this->_spScheduler._obj;
          v16[0] = this;
          v16[1] = v8;
          Unknown = shell::TaskScheduler::AddTask__lambda_d07d3466f52bc33367400704eb4dd7fe__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
                      (__int64)v14,
                      v13,
                      (const CTransportControlsManager::_BindAlbumArt::__l20::<lambda_d07d3466f52bc33367400704eb4dd7fe> *)&spszAppId,
                      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)v16);
        }
        else
        {
          Unknown = -2147467261;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPropStore);
  }
  else
  {
    Unknown = -2147467261;
  }
  if ( Unknown < 0 )
  {
    CTransportControlsElement::SetAlbumArtBackground(this->_pTCElement, 0);
    CTransportControlsElement::SetAlbumArtImage(this->_pTCElement, 0LL);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids, Unknown);
    }
  }
  return (unsigned int)Unknown;
}
