/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIConnectedSearchLogger@@@Z @ 0x1801FF39C
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801FC018 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x1800712DC (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x1800DDCC8 (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z @ 0x180202244 (-GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CTemplateDownloadTask::RuntimeClassInitialize(
        CTemplateDownloadTask *this,
        IAppLayoutItem *pTransport,
        unsigned int nCookie,
        bool fSigned,
        wchar_t *pszImpressionGuid,
        IUIAutomation *pLogger)
{
  BOOL v7; // ebx
  CConnectedSearchTransport::CConnectedEndpoint *v9; // rcx
  HRESULT Url; // ebx
  HANDLE Event; // rax
  unsigned __int64 cchStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrl; // [rsp+20h] [rbp-20h] BYREF

  v7 = fSigned;
  Microsoft::WRL::ComPtr<IStream>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomationElement> *)&this->_spTransport,
    pTransport);
  Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=(
    (Microsoft::WRL::ComPtr<IUIAutomation> *)&this->_spLogger,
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
