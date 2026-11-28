/*
 * XREFs of ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1801CABB0
 * Callers:
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x1801A7B30 (_lambda_0ec8bffbc229fcaa41d92656f7bcf71e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180037E84 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801BF15C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z @ 0x1801CBA38 (-SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z.c)
 */

__int64 __fastcall CSettingsManager::DownloadSettingsStrings(
        CConnectedSearchTransport **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v4; // rbx
  int v5; // edi
  HRESULT v6; // eax
  char v7; // si
  char v8; // r14
  int v9; // eax
  CSettingsManager *v10; // rcx
  CSettingsManager *v11; // rcx
  CSettingsManager *v12; // rcx
  int v14; // [rsp+40h] [rbp-30h] BYREF
  int v15; // [rsp+44h] [rbp-2Ch] BYREF
  void *ppvObject; // [rsp+48h] [rbp-28h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+48h] BYREF

  memset(v18, 0, sizeof(v18));
  v4 = 0LL;
  v19 = 0LL;
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)v18,
         (__int64)L"?setlang=%s&cc=%s",
         a2,
         a3);
  if ( v5 >= 0 )
  {
    v5 = CConnectedSearchTransport::_HttpRequest(this[2], 7u, (const WCHAR *)L"GET", v18[0], 0LL, 0, 0LL, &v19);
    if ( v5 < 0 )
    {
      v4 = v19;
    }
    else
    {
      ppvObject = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
      v6 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
      v4 = v19;
      v5 = v6;
      if ( v6 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v19);
        if ( v5 >= 0 )
        {
          v7 = 0;
          v8 = 0;
          while ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
          {
            LODWORD(v19) = 0;
            lpString1 = 0LL;
            v15 = 0;
            v14 = 0;
            v9 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v19);
            v5 = v9;
            if ( v9 == 1 )
            {
              v5 = 0;
              break;
            }
            if ( v9 >= 0 )
            {
              v5 = (*(__int64 (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 112LL))(
                     ppvObject,
                     &lpString1,
                     &v15);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v14);
                if ( v5 >= 0 )
                {
                  if ( (_DWORD)v19 == 1 )
                  {
                    if ( v14 )
                    {
                      if ( v14 == 1 )
                      {
                        if ( CompareStringOrdinal(lpString1, -1, L"termsOfUse", -1, 0) == 2 )
                        {
                          v5 = CSettingsManager::SaveSettingsStrings(
                                 v10,
                                 (struct IXmlReader *)ppvObject,
                                 0LL,
                                 L"ConnectedSearchTOUUrl");
                        }
                        else if ( CompareStringOrdinal(lpString1, -1, L"impressum", -1, 0) == 2 )
                        {
                          v5 = CSettingsManager::SaveSettingsStrings(
                                 v11,
                                 (struct IXmlReader *)ppvObject,
                                 L"ConnectedSearchImpressumTitle",
                                 L"ConnectedSearchImpressumUrl");
                          v7 = 1;
                        }
                        else if ( CompareStringOrdinal(lpString1, -1, L"icp", -1, 0) == 2 )
                        {
                          v5 = CSettingsManager::SaveSettingsStrings(
                                 v12,
                                 (struct IXmlReader *)ppvObject,
                                 L"ConnectedSearchICPTitle",
                                 0LL);
                          v8 = 1;
                        }
                      }
                    }
                    else if ( CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
                    {
                      v5 = -2147467259;
                    }
                  }
                  else if ( (_DWORD)v19 == 15
                         && v14 == 1
                         && CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v5;
}
