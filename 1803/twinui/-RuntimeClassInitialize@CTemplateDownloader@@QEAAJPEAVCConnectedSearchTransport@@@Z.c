/*
 * XREFs of ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x1801498F0
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z @ 0x180134694 (--$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Micros.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180056A14 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180096148 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801472F0 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x180148410 (-GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18014873C (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x180148874 (-GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ @ 0x18014A2FC (-_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ.c)
 */

__int64 __fastcall CTemplateDownloader::RuntimeClassInitialize(
        CTemplateDownloader *this,
        struct CConnectedSearchTransport *a2)
{
  unsigned __int16 **v3; // rdx
  int SystemDirectoryPath; // ebx
  unsigned __int16 **v5; // rdx
  unsigned __int16 **v6; // rdx
  HANDLE FirstFile; // r14
  const unsigned __int16 *v8; // r8
  __int64 v9; // r9
  __int64 v10; // rcx
  bool v11; // al
  WCHAR *cFileName; // rbp
  const unsigned __int16 *v13; // r8
  __int64 v14; // r9
  const WCHAR *v15; // r8
  HANDLE v16; // r14
  const unsigned __int16 *v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  bool v20; // si
  WCHAR *v21; // rbp
  const unsigned __int16 *v22; // r8
  __int64 v23; // r9
  int v25[4]; // [rsp+30h] [rbp-4A8h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-498h] BYREF
  WCHAR pszPathOut[264]; // [rsp+290h] [rbp-248h] BYREF

  Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 4, (__int64)a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 80);
  *((_QWORD *)this + 11) = -1LL;
  *((_QWORD *)this + 12) = -1LL;
  SystemDirectoryPath = TemplateDownloadHelpers::GetSystemDirectoryPath((unsigned __int16 **)this + 10, v3);
  if ( SystemDirectoryPath >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
    *((_QWORD *)this + 14) = -1LL;
    *((_QWORD *)this + 15) = -1LL;
    SystemDirectoryPath = TemplateDownloadHelpers::GetLocalDirectoryPath((unsigned __int16 **)this + 13, v5);
    if ( SystemDirectoryPath >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
      *((_QWORD *)this + 17) = -1LL;
      *((_QWORD *)this + 18) = -1LL;
      SystemDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(
                              (CTemplateDownloader *)((char *)this + 128),
                              v6);
      if ( SystemDirectoryPath >= 0 )
      {
        SystemDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, *((PCWSTR *)this + 10), L"*.xaml");
        if ( SystemDirectoryPath >= 0 )
        {
          FirstFile = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
          if ( FirstFile != (HANDLE)-1LL )
          {
            do
            {
              PathRemoveExtensionW(FindFileData.cFileName);
              v10 = -1LL;
              do
                ++v10;
              while ( FindFileData.cFileName[v10] );
              v11 = v10 && FindFileData.cFileName[0] == 33;
              cFileName = FindFileData.cFileName;
              if ( v11 )
                cFileName = &FindFileData.cFileName[1];
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                      (CTemplateDownloader *)((char *)this + 176),
                                      cFileName,
                                      v8,
                                      v9);
              if ( SystemDirectoryPath < 0 )
                break;
              SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                      (CTemplateDownloader *)((char *)this + 208),
                                      cFileName,
                                      v13,
                                      v14);
              if ( SystemDirectoryPath < 0 )
                break;
            }
            while ( FindNextFileW(FirstFile, &FindFileData) );
            FindClose(FirstFile);
          }
        }
        if ( SystemDirectoryPath >= 0 )
        {
          v15 = (const WCHAR *)*((_QWORD *)this + 16);
          *((_QWORD *)this + 2) = *((_QWORD *)this + 23);
          SystemDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, v15, L"*.dll");
          if ( SystemDirectoryPath >= 0 )
          {
            v16 = FindFirstFileExW(pszPathOut, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 0);
            if ( v16 != (HANDLE)-1LL )
            {
              do
              {
                PathRemoveExtensionW(FindFileData.cFileName);
                v19 = -1LL;
                do
                  ++v19;
                while ( FindFileData.cFileName[v19] );
                v20 = v19 && FindFileData.cFileName[0] == 33;
                v21 = FindFileData.cFileName;
                if ( v20 )
                  v21 = &FindFileData.cFileName[1];
                SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                        (CTemplateDownloader *)((char *)this + 176),
                                        v21,
                                        v17,
                                        v18);
                if ( SystemDirectoryPath < 0 )
                  break;
                if ( v20 )
                  SystemDirectoryPath = TemplateDownloadHelpers::AddTemplateToArray(
                                          (CTemplateDownloader *)((char *)this + 240),
                                          v21,
                                          v22,
                                          v23);
              }
              while ( SystemDirectoryPath >= 0 && FindNextFileW(v16, &FindFileData) );
              FindClose(v16);
            }
          }
          if ( SystemDirectoryPath >= 0 )
            CTemplateDownloader::_LoadLocalUpdateableTemplates(this);
        }
      }
    }
  }
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"TemplateSigning",
              0,
              v25) >= 0 )
    *((_BYTE *)this + 152) = v25[0] != 0;
  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              (const WCHAR *)L"StrictSigning",
              0,
              v25) >= 0 )
    *((_BYTE *)this + 153) = v25[0] != 0;
  return (unsigned int)SystemDirectoryPath;
}
