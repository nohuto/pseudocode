/*
 * XREFs of ?_BindAlbumArt@CTransportControlsManager@@AEAAJXZ @ 0x1803EB000
 * Callers:
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803E19EC (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1803E97C8 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803EC484 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z @ 0x1803E44C4 (-SetAlbumArtBackground@CTransportControlsElement@@QEAAJK@Z.c)
 *     ?SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z @ 0x1803E4504 (-SetAlbumArtImage@CTransportControlsElement@@QEAAJPEAUIStream@@@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___ @ 0x1803E80F8 (shell--TaskScheduler--AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___.c)
 *     shell::TaskScheduler::AddTask__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____ @ 0x1803E8198 (shell--TaskScheduler--AddTask__lambda_b22d6920e0fe95528284ade49c006c33__Windows--Internal--Nativ.c)
 *     ?_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z @ 0x1803EBAA4 (-_GetAppUserModelId@CTransportControlsManager@@AEAAJPEAPEAG@Z.c)
 *     IPropertyStore_GetUnknown @ 0x1803F1228 (IPropertyStore_GetUnknown.c)
 */

__int64 __fastcall CTransportControlsManager::_BindAlbumArt(CTransportControlsManager *this)
{
  int v2; // eax
  __int64 v3; // rbx
  int v4; // eax
  int v5; // eax
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  int Unknown; // edi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD v14[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h]
  __int64 v18; // [rsp+70h] [rbp+20h] BYREF
  __int64 v19; // [rsp+78h] [rbp+28h] BYREF

  if ( *((_QWORD *)this + 5) )
  {
    ScaleRelativePixelsForDevice(0LL);
    LODWORD(v18) = v2;
    ScaleRelativePixelsForDevice(0LL);
    v3 = *((_QWORD *)this + 5);
    HIDWORD(v18) = v4;
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 40LL))(v3, &v19);
    v6 = v18;
    if ( v5 < 0 )
      goto LABEL_6;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    Unknown = IPropertyStore_GetUnknown(v19, v7, v8, &v18);
    if ( Unknown >= 0 )
    {
      CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 1), 0);
      v16 = v18;
      v15 = (unsigned __int16 *)this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v16);
      v10 = *((_QWORD *)this + 17);
      v17 = v6;
      Unknown = shell::TaskScheduler::AddTask__lambda_8022a4fe3e91619b1da70de7513bd20b___(v10, (__int64)&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( Unknown < 0 )
    {
LABEL_6:
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      Unknown = CTransportControlsManager::_GetAppUserModelId(this, &v15);
      if ( Unknown >= 0 )
      {
        if ( v15 && *v15 )
        {
          v12 = *((_QWORD *)this + 17);
          v14[0] = this;
          v14[1] = v6;
          Unknown = shell::TaskScheduler::AddTask__lambda_b22d6920e0fe95528284ade49c006c33__Windows::Internal::NativeString_Windows::Internal::CoTaskMemPolicy_unsigned_short_____(
                      v12,
                      v11,
                      (__int64)&v15,
                      (__int64)v14);
        }
        else
        {
          Unknown = -2147467261;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  else
  {
    Unknown = -2147467261;
  }
  if ( Unknown < 0 )
  {
    CTransportControlsElement::SetAlbumArtBackground(*((DirectUI::Element ***)this + 1), 0);
    CTransportControlsElement::SetAlbumArtImage(*((DirectUI::Element ***)this + 1), 0LL);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x28u,
        (__int64)&WPP_18a639b0fb44337eae323b4f68039bb3_Traceguids,
        Unknown);
    }
  }
  return (unsigned int)Unknown;
}
