/*
 * XREFs of ?_CreateSecondScreenTile@DevicesUI@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x180458BAC
 * Callers:
 *     ?_AddSecondScreenTile@DevicesUI@@AEAAJXZ @ 0x180458920 (-_AddSecondScreenTile@DevicesUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall DevicesUI::_CreateSecondScreenTile(
        DevicesUI *this,
        DirectUI::Element **ppeSecondScreenTile,
        unsigned __int16 a3)
{
  wchar_t *pszStringData; // rsi
  wchar_t *v6; // rdi
  int v7; // ebx
  unsigned __int16 v8; // r8
  int v9; // eax
  int v10; // eax
  int v11; // eax
  wchar_t *hInstance; // [rsp+20h] [rbp-50h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strSecondScreenTileAccName; // [rsp+40h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strSecondScreenTileDisplayName; // [rsp+58h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IDeviceTileBuilder> spTileBuilder; // [rsp+A8h] [rbp+38h] BYREF
  DirectUI::Element *peSecondScreenTile; // [rsp+B0h] [rbp+40h] BYREF
  wchar_t *plen; // [rsp+B8h] [rbp+48h] BYREF

  *ppeSecondScreenTile = 0LL;
  peSecondScreenTile = 0LL;
  pszStringData = 0LL;
  v6 = 0LL;
  memset(&strSecondScreenTileDisplayName, 0, sizeof(strSecondScreenTileDisplayName));
  memset(&strSecondScreenTileAccName, 0, sizeof(strSecondScreenTileAccName));
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0x256Cu,
         a3,
         (const wchar_t **)&plen,
         (wchar_t *)&spTileBuilder) )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &strSecondScreenTileDisplayName,
           plen,
           LOWORD(spTileBuilder.ptr_));
    pszStringData = strSecondScreenTileDisplayName._pszStringData;
    v7 = v9;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0x256Du,
         v8,
         (const wchar_t **)&plen,
         (wchar_t *)&spTileBuilder) )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &strSecondScreenTileAccName,
            plen,
            LOWORD(spTileBuilder.ptr_));
    v6 = strSecondScreenTileAccName._pszStringData;
    v7 = v10;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  spTileBuilder.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTileBuilder);
  v7 = this->_spUnkUIObject.ptr_->QueryInterface(
         this->_spUnkUIObject.ptr_,
         &GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
         (void **)&spTileBuilder);
  if ( v7 >= 0 )
  {
    LOBYTE(hInstance) = 1;
    v7 = ((__int64 (*)(IDeviceTileBuilder *, const wchar_t *, wchar_t *, const wchar_t *, ...))spTileBuilder.ptr_->CreateDeviceInterfaceTile)(
           spTileBuilder.ptr_,
           DevicesUI::c_szSecondScreenTileID,
           pszStringData,
           L"%SystemRoot%\\System32\\twinui.dll,-9611",
           hInstance,
           &peSecondScreenTile);
    if ( v7 >= 0 )
    {
      v7 = DirectUI::Element::SetID(peSecondScreenTile, DevicesUI::c_szSecondScreenTileID);
      if ( v7 >= 0 )
      {
        DirectUI::Element::SetAccName(peSecondScreenTile, v6);
        v7 = v11;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spTileBuilder);
  if ( v7 < 0 )
  {
LABEL_13:
    if ( peSecondScreenTile )
      DirectUI::Element::Destroy(peSecondScreenTile, 0);
  }
  else
  {
    *ppeSecondScreenTile = peSecondScreenTile;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strSecondScreenTileAccName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strSecondScreenTileDisplayName);
  return (unsigned int)v7;
}
