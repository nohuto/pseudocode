/*
 * XREFs of ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1801CC0C0
 * Callers:
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x1801A90A0 (_lambda_0ec8bffbc229fcaa41d92656f7bcf71e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z @ 0x1801CCF48 (-SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z.c)
 */

__int64 __fastcall CSettingsManager::DownloadSettingsStrings(
        CSettingsManager *this,
        const wchar_t *pszUILanguage,
        const wchar_t *pszHomeRegion)
{
  IStream *v4; // rbx
  int v5; // edi
  HRESULT XmlReader; // eax
  char v7; // si
  char v8; // r14
  int v9; // eax
  CSettingsManager *v10; // rcx
  CSettingsManager *v11; // rcx
  CSettingsManager *v12; // rcx
  unsigned int uiDepth; // [rsp+40h] [rbp-30h] BYREF
  unsigned int uiCchNode; // [rsp+44h] [rbp-2Ch] BYREF
  Microsoft::WRL::ComPtr<IXmlReader> spReader; // [rsp+48h] [rbp-28h] BYREF
  const wchar_t *pszNodeName; // [rsp+50h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUrlParameter; // [rsp+58h] [rbp-18h] BYREF
  IStream *type; // [rsp+B8h] [rbp+48h] BYREF

  memset(&spszUrlParameter, 0, sizeof(spszUrlParameter));
  v4 = 0LL;
  type = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         &spszUrlParameter,
         (wchar_t *)L"?setlang=%s&cc=%s",
         pszUILanguage,
         pszHomeRegion);
  if ( v5 >= 0 )
  {
    v5 = CConnectedSearchTransport::_HttpRequest(
           this->_spTransport.ptr_,
           7u,
           L"GET",
           spszUrlParameter._pszStringData,
           0LL,
           Default,
           0LL,
           &type);
    if ( v5 < 0 )
    {
      v4 = type;
    }
    else
    {
      spReader.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spReader);
      XmlReader = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, (void **)&spReader.ptr_, 0LL);
      v4 = type;
      v5 = XmlReader;
      if ( XmlReader >= 0 )
      {
        v5 = spReader.ptr_->SetInput(spReader.ptr_, type);
        if ( v5 >= 0 )
        {
          v7 = 0;
          v8 = 0;
          while ( !spReader.ptr_->IsEOF(spReader.ptr_) )
          {
            LODWORD(type) = 0;
            pszNodeName = 0LL;
            uiCchNode = 0;
            uiDepth = 0;
            v9 = spReader.ptr_->Read(spReader.ptr_, (XmlNodeType *)&type);
            v5 = v9;
            if ( v9 == 1 )
            {
              v5 = 0;
              break;
            }
            if ( v9 >= 0 )
            {
              v5 = spReader.ptr_->GetLocalName(spReader.ptr_, &pszNodeName, &uiCchNode);
              if ( v5 >= 0 )
              {
                v5 = spReader.ptr_->GetDepth(spReader.ptr_, &uiDepth);
                if ( v5 >= 0 )
                {
                  if ( (_DWORD)type == 1 )
                  {
                    if ( uiDepth )
                    {
                      if ( uiDepth == 1 )
                      {
                        if ( CompareStringOrdinal(pszNodeName, -1, L"termsOfUse", -1, 0) == 2 )
                        {
                          v5 = CSettingsManager::SaveSettingsStrings(v10, spReader.ptr_, 0LL, L"ConnectedSearchTOUUrl");
                        }
                        else if ( CompareStringOrdinal(pszNodeName, -1, L"impressum", -1, 0) == 2 )
                        {
                          v5 = CSettingsManager::SaveSettingsStrings(
                                 v11,
                                 spReader.ptr_,
                                 L"ConnectedSearchImpressumTitle",
                                 L"ConnectedSearchImpressumUrl");
                          v7 = 1;
                        }
                        else if ( CompareStringOrdinal(pszNodeName, -1, L"icp", -1, 0) == 2 )
                        {
                          v5 = CSettingsManager::SaveSettingsStrings(
                                 v12,
                                 spReader.ptr_,
                                 L"ConnectedSearchICPTitle",
                                 0LL);
                          v8 = 1;
                        }
                      }
                    }
                    else if ( CompareStringOrdinal(pszNodeName, -1, L"settings", -1, 0) != 2 )
                    {
                      v5 = -2147467259;
                    }
                  }
                  else if ( (_DWORD)type == 15
                         && uiDepth == 1
                         && CompareStringOrdinal(pszNodeName, -1, L"settings", -1, 0) != 2 )
                  {
                    v5 = -2147467259;
                  }
                  if ( v5 >= 0 )
                    continue;
                }
              }
            }
            break;
          }
          if ( !v7 )
          {
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchImpressumTitle");
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchImpressumUrl");
          }
          if ( !v8 )
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchICPTitle");
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spReader);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUrlParameter);
  if ( v4 )
    v4->Release(v4);
  return (unsigned int)v5;
}
