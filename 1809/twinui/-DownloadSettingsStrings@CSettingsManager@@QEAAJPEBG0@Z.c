/*
 * XREFs of ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x1801AC9A4
 * Callers:
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x18018A2D4 (_lambda_0ec8bffbc229fcaa41d92656f7bcf71e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 *     ?SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z @ 0x1801AD818 (-SaveSettingsStrings@CSettingsManager@@QEAAJPEAUIXmlReader@@PEBG1@Z.c)
 */

__int64 __fastcall CSettingsManager::DownloadSettingsStrings(
        CConnectedSearchTransport **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  char v5; // si
  char v6; // di
  int v7; // eax
  CSettingsManager *v8; // rcx
  CSettingsManager *v9; // rcx
  CSettingsManager *v10; // rcx
  int v12; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+44h] [rbp-3Ch] BYREF
  void *ppvObject; // [rsp+48h] [rbp-38h] BYREF
  LPCWCH lpString1; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int16 *v17[4]; // [rsp+60h] [rbp-20h] BYREF
  int v18; // [rsp+C8h] [rbp+48h] BYREF

  v16 = 0LL;
  memset(v17, 0, 24);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         v17,
         (size_t *)L"?setlang=%s&cc=%s",
         a2,
         a3);
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v4 = CConnectedSearchTransport::_HttpRequest(this[2], 7u, (const WCHAR *)L"GET", (__int64)v17[0], 0LL, 0, 0LL, &v16);
    if ( v4 >= 0 )
    {
      ppvObject = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
      v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v16);
        if ( v4 >= 0 )
        {
          v5 = 0;
          v6 = 0;
          while ( !(*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) )
          {
            v18 = 0;
            lpString1 = 0LL;
            v13 = 0;
            v12 = 0;
            v7 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v18);
            v4 = v7;
            if ( v7 == 1 )
            {
              v4 = 0;
              break;
            }
            if ( v7 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(void *, LPCWCH *, int *))(*(_QWORD *)ppvObject + 112LL))(
                     ppvObject,
                     &lpString1,
                     &v13);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 192LL))(ppvObject, &v12);
                if ( v4 >= 0 )
                {
                  if ( v18 == 1 )
                  {
                    if ( v12 )
                    {
                      if ( v12 == 1 )
                      {
                        if ( CompareStringOrdinal(lpString1, -1, L"termsOfUse", -1, 0) == 2 )
                        {
                          v4 = CSettingsManager::SaveSettingsStrings(
                                 v8,
                                 (struct IXmlReader *)ppvObject,
                                 0LL,
                                 L"ConnectedSearchTOUUrl");
                        }
                        else if ( CompareStringOrdinal(lpString1, -1, L"impressum", -1, 0) == 2 )
                        {
                          v4 = CSettingsManager::SaveSettingsStrings(
                                 v9,
                                 (struct IXmlReader *)ppvObject,
                                 L"ConnectedSearchImpressumTitle",
                                 L"ConnectedSearchImpressumUrl");
                          v5 = 1;
                        }
                        else if ( CompareStringOrdinal(lpString1, -1, L"icp", -1, 0) == 2 )
                        {
                          v4 = CSettingsManager::SaveSettingsStrings(
                                 v10,
                                 (struct IXmlReader *)ppvObject,
                                 L"ConnectedSearchICPTitle",
                                 0LL);
                          v6 = 1;
                        }
                      }
                    }
                    else if ( CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
                    {
                      v4 = -2147467259;
                    }
                  }
                  else if ( v18 == 15 && v12 == 1 && CompareStringOrdinal(lpString1, -1, L"settings", -1, 0) != 2 )
                  {
                    v4 = -2147467259;
                  }
                  if ( v4 >= 0 )
                    continue;
                }
              }
            }
            break;
          }
          if ( !v5 )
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
          if ( !v6 )
            RegDeleteKeyValueW(
              HKEY_CURRENT_USER,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchICPTitle");
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObject);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v4;
}
