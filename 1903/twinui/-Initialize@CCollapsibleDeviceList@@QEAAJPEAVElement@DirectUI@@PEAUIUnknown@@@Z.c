/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x18045DD14
 * Callers:
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1804593E8 (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x180459658 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18037CB8C (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::Initialize(
        CCollapsibleDeviceList *this,
        DirectUI::Element *peHost,
        IUnknown *pUnkUIElement)
{
  unsigned int nAccResId; // edx
  wchar_t *pszStringData; // rsi
  int v7; // ebx
  int v8; // eax
  unsigned int v9; // ecx
  int v10; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAcc; // [rsp+30h] [rbp-38h] BYREF
  wchar_t v13; // [rsp+70h] [rbp+8h] BYREF
  wchar_t *psz; // [rsp+78h] [rbp+10h] BYREF

  this->_peHost = peHost;
  nAccResId = this->_nAccResId;
  pszStringData = 0LL;
  memset(&spszAcc, 0, sizeof(spszAcc));
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         nAccResId,
         (unsigned __int16)pUnkUIElement,
         (const wchar_t **)&psz,
         &v13) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &spszAcc,
           psz,
           v13);
    pszStringData = spszAcc._pszStringData;
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spDeviceTileBuilder);
    v7 = pUnkUIElement->QueryInterface(
           pUnkUIElement,
           &GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
           (void **)&this->_spDeviceTileBuilder.ptr_);
    if ( v7 >= 0 )
    {
      DirectUI::Element::SetAccName(this->_peHost, pszStringData);
      v7 = v10;
      if ( v10 >= 0 )
        v7 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(v9, 1, &this->_pePendingList);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAcc);
  return (unsigned int)v7;
}
