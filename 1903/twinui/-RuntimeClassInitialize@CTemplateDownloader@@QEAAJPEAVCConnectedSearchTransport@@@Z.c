/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x1801BC790
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z @ 0x1801A5BAC (--$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Micros.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800323F0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012A03C (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801B9EFC (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801BB0E4 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801BB45C (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x1801BB5AC (-GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z @ 0x1801BCD5C (-_AddAvailableTemplatesFromDirectory@CTemplateDownloader@@AEAAJPEBG0_N@Z.c)
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801BD284 (-_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CTemplateDownloader::RuntimeClassInitialize(CTemplateDownloader *this, ISplashScreen *pTransport)
{
  int SystemDirectoryPath; // ebx
  HANDLE FirstFile; // r15
  __int64 v5; // rcx
  char v6; // al
  wchar_t *cFileName; // r14
  wchar_t *pszStringData; // rdx
  int fResult[4]; // [rsp+30h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t pszPathOut[264]; // [rsp+290h] [rbp+190h] BYREF

  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=(
    (Microsoft::WRL::ComPtr<ISplashScreen> *)&this->_spTransport,
    pTransport);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszSystemPath);
  this->_spszSystemPath._cchStringData = -1LL;
  this->_spszSystemPath._cchStringDataCapacity = -1LL;
  SystemDirectoryPath = TemplateDownloadHelpers::GetSystemDirectoryPath(&this->_spszSystemPath._pszStringData);
  if ( SystemDirectoryPath >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszLocalOverridePath);
    this->_spszLocalOverridePath._cchStringData = -1LL;
    this->_spszLocalOverridePath._cchStringDataCapacity = -1LL;
    SystemDirectoryPath = TemplateDownloadHelpers::GetLocalDirectoryPath(&this->_spszLocalOverridePath._pszStringData);
    if ( SystemDirectoryPath >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&this->_spszDownloadedPath);
      this->_spszDownloadedPath._cchStringData = -1LL;
      this->_spszDownloadedPath._cchStringDataCapacity = -1LL;
      SystemDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(&this->_spszDownloadedPath._pszStringData);
      if ( SystemDirectoryPath >= 0 )
      {
        SystemDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, this->_spszSystemPath._pszStringData, L"*.xaml");
        if ( SystemDirectoryPath >= 0 )
        {
          FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
          if ( FirstFile != (HANDLE)-1LL )
          {
            do
            {
              PathRemoveExtensionW(FindFileData.cFileName);
              v5 = -1LL;
              do
                ++v5;
              while ( FindFileData.cFileName[v5] );
              if ( !v5 || (v6 = 1, FindFileData.cFileName[0] != 33) )
                v6 = 0;
              cFileName = FindFileData.cFileName;
              if ( v6 )
                cFileName = &FindFileData.cFileName[1];
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                      &this->_sprgAvailableTemplates,
                                      cFileName);
              if ( SystemDirectoryPath < 0 )
                break;
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(&this->_sprgSystemTemplates, cFileName);
              if ( SystemDirectoryPath < 0 )
                break;
            }
            while ( FindNextFileW(FirstFile, &FindFileData) );
            FindClose(FirstFile);
          }
        }
        if ( SystemDirectoryPath >= 0 )
        {
          pszStringData = this->_spszDownloadedPath._pszStringData;
          this->_cLocalTemplates = this->_sprgAvailableTemplates._celem;
          SystemDirectoryPath = CTemplateDownloader::_AddAvailableTemplatesFromDirectory(
                                  this,
                                  pszStringData,
                                  L"*.dll",
                                  0);
          if ( SystemDirectoryPath >= 0 )
            CTemplateDownloader::_LoadLocalUpdateableTemplates(this);
        }
      }
    }
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"TemplateSigning",
              0,
              fResult) >= 0 )
    this->_fSignatureValidation = fResult[0] != 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"StrictSigning",
              0,
              fResult) >= 0 )
    this->_fFullCertValidation = fResult[0] != 0;
  return (unsigned int)SystemDirectoryPath;
}
