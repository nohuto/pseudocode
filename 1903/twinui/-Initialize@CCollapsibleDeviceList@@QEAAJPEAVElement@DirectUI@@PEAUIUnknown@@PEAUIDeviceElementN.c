/*
 * XREFs of ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementNotify@@_NPEAUIDeviceElementSource@@PEAK@Z @ 0x18045DDF0
 * Callers:
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x180459528 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::Initialize(
        CCollapsibleDeviceList *this,
        DirectUI::Element *peHost,
        IUnknown *pUnkUIElement,
        IDeviceElementNotify *pNotify,
        bool fSourceEnumerationRequired,
        ISplashScreen *pDeviceElementSource)
{
  ISplashScreen *v6; // rdi
  unsigned int nAccResId; // edx
  wchar_t *pszStringData; // rbp
  int v12; // ebx
  unsigned __int16 v13; // r8
  int v14; // eax
  int v15; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAcc; // [rsp+40h] [rbp-48h] BYREF
  wchar_t v18; // [rsp+90h] [rbp+8h] BYREF
  wchar_t *plen; // [rsp+98h] [rbp+10h] BYREF

  v6 = pDeviceElementSource;
  this->_peHost = peHost;
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spDeviceElementSource,
    v6);
  nAccResId = this->_nAccResId;
  pszStringData = 0LL;
  memset(&spszAcc, 0, sizeof(spszAcc));
  v12 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         nAccResId,
         v13,
         (const wchar_t **)&plen,
         &v18) )
  {
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &spszAcc,
            plen,
            v18);
    pszStringData = spszAcc._pszStringData;
    v12 = v14;
  }
  if ( v12 >= 0 )
  {
    DirectUI::Element::SetAccName(this->_peHost, pszStringData);
    v12 = v15;
    if ( v15 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spDeviceElementView);
      v12 = pUnkUIElement->QueryInterface(
              pUnkUIElement,
              &GUID_4e031460_098d_4d1e_a6e1_58577e81f0c7,
              (void **)&this->_spDeviceElementView.ptr_);
      if ( v12 >= 0 )
      {
        v12 = this->_spDeviceElementView.ptr_->Initialize(
                this->_spDeviceElementView.ptr_,
                this->_peHost,
                &this->_enumerationFilter,
                &this->_presentationOptions,
                pNotify,
                (IDeviceElementSource *)v6,
                0LL);
        if ( v12 >= 0 && fSourceEnumerationRequired )
        {
          v12 = v6->Initialize(
                  v6,
                  (const wchar_t *)&this->_enumerationFilter,
                  (const tagRECT *)&this->_presentationOptions);
          if ( v12 >= 0 )
            v12 = v6->TransitionToApp(v6);
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAcc);
  return (unsigned int)v12;
}
