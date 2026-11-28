/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIConnectedSearchLogger@@@Z @ 0x1801BC660
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801B8F30 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x18009372C (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x1801BF8EC (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CTemplateDownloadTask::RuntimeClassInitialize(
        CTemplateDownloadTask *this,
        ISplashScreen *pTransport,
        unsigned int nCookie,
        bool fSigned,
        wchar_t *pszImpressionGuid,
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *pLogger)
{
  BOOL v7; // ebx
  CConnectedSearchTransport::CConnectedEndpoint *v9; // rcx
  HRESULT Url; // ebx
  HANDLE Event; // rax
  unsigned __int64 cchStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrl; // [rsp+20h] [rbp-20h] BYREF

  v7 = fSigned;
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spTransport,
    pTransport);
  Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(
    (Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> > *)&this->_spLogger,
    pLogger);
  this->_fSigned = v7;
  memset(&spszUrl, 0, sizeof(spszUrl));
  this->_templateEndPoint = !v7 + 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrl);
  v9 = (CConnectedSearchTransport::CConnectedEndpoint *)(&CConnectedSearchTransport::s_rgEndpointRegMap.Level
                                                       + 200 * (unsigned int)this->_templateEndPoint);
  spszUrl._cchStringData = -1LL;
  spszUrl._cchStringDataCapacity = -1LL;
  Url = CConnectedSearchTransport::CConnectedEndpoint::GetUrl(v9, &spszUrl._pszStringData);
  if ( Url >= 0 )
  {
    Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
    this->_shCompleted._obj = Event;
    Url = Event ? 0 : ResultFromKnownLastError();
    if ( Url >= 0 )
    {
      cchStringData = spszUrl._cchStringData;
      if ( spszUrl._cchStringData == -1LL )
      {
        if ( spszUrl._pszStringData )
        {
          cchStringData = -1LL;
          do
            ++cchStringData;
          while ( spszUrl._pszStringData[cchStringData] );
        }
        else
        {
          cchStringData = 0LL;
        }
        spszUrl._cchStringData = cchStringData;
      }
      this->_nUrlLength = cchStringData;
      this->_nCookie = nCookie;
      Url = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &this->_spszImpressionGuid,
              pszImpressionGuid,
              0xFFFFFFFFFFFFFFFFuLL);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrl);
  return (unsigned int)Url;
}
