/*
 * XREFs of ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x18046EE8C
 * Callers:
 *     ?SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ @ 0x18046E058 (-SwitchToCurrentMediaApp@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x18046E448 (-_BindAlbumArt@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindAppDetails@CTransportControlsManager@@AEAAJXZ @ 0x18046E614 (-_BindAppDetails@CTransportControlsManager@@AEAAJXZ.c)
 *     ?_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z @ 0x18046EC80 (-_BindSubscriptions@CTransportControlsManager@@AEAAJW4MediaPlaybackCapabilities@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransportControlsManager::_GetAppUserModelId(
        CTransportControlsManager *this,
        wchar_t **ppszAppUserModelId)
{
  int v4; // ebx
  IMediaPlaybackDataSource *ptr; // rbx
  IMediaPlaybackDataSource *v6; // rcx
  const wchar_t *StringRawBuffer; // rax
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appUserModelIdCoTaskString; // [rsp+20h] [rbp-20h] BYREF
  Windows::Internal::String parentApplicationId; // [rsp+50h] [rbp+10h] BYREF

  *ppszAppUserModelId = 0LL;
  v4 = -2147023728;
  if ( this->_fIsDataFromShellService )
  {
    ptr = this->_spCurrentMediaPlaybackDataSource.ptr_;
    parentApplicationId._hstring = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentApplicationId);
    v4 = ptr->GetMediaObjectInfo(ptr, (IPropertyStore **)&parentApplicationId);
    if ( v4 >= 0 )
    {
      memset(&appUserModelIdCoTaskString, 0, sizeof(appUserModelIdCoTaskString));
      v4 = (*(__int64 (__fastcall **)(HSTRING__ *, _tagpropertykey *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))(*(_QWORD *)parentApplicationId._hstring + 40LL))(
             parentApplicationId._hstring,
             &PKEY_AppUserModel_ID,
             &appUserModelIdCoTaskString);
      if ( v4 >= 0 && LOWORD(appUserModelIdCoTaskString._pszStringData) == 31 )
      {
        *ppszAppUserModelId = (wchar_t *)appUserModelIdCoTaskString._cchStringData;
        memset(&appUserModelIdCoTaskString, 0, sizeof(appUserModelIdCoTaskString));
      }
      else
      {
        v4 = -2147023728;
      }
      PropVariantClear((PROPVARIANT *)&appUserModelIdCoTaskString);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parentApplicationId);
  }
  else if ( this->_spCurrentSession.ptr_ )
  {
    v6 = this->_spCurrentMediaPlaybackDataSource.ptr_;
    if ( v6 )
    {
      parentApplicationId._hstring = 0LL;
      v4 = v6->GetParentApplicationId(v6, &parentApplicationId._hstring);
      if ( v4 >= 0 )
      {
        if ( WindowsIsStringEmpty(parentApplicationId._hstring) )
        {
          v4 = this->_spCurrentSession.ptr_->get_SourceAppId(this->_spCurrentSession.ptr_, ppszAppUserModelId);
        }
        else
        {
          memset(&appUserModelIdCoTaskString, 0, sizeof(appUserModelIdCoTaskString));
          StringRawBuffer = WindowsGetStringRawBuffer(parentApplicationId._hstring, 0LL);
          v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &appUserModelIdCoTaskString,
                 StringRawBuffer,
                 0xFFFFFFFFFFFFFFFFuLL);
          if ( v4 >= 0 )
          {
            pszStringData = appUserModelIdCoTaskString._pszStringData;
            memset(&appUserModelIdCoTaskString, 0, sizeof(appUserModelIdCoTaskString));
            *ppszAppUserModelId = pszStringData;
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appUserModelIdCoTaskString);
        }
      }
      if ( parentApplicationId._hstring )
        WindowsDeleteString(parentApplicationId._hstring);
    }
  }
  return (unsigned int)v4;
}
