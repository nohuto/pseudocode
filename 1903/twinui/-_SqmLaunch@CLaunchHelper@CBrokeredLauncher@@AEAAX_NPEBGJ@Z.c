/*
 * XREFs of ?_SqmLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAX_NPEBGJ@Z @ 0x1800A1980
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A185C (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z @ 0x18015D168 (-LaunchFolder@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIStorageFolder@Storage@Windows@@PEBG_N@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801620B4 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x180161AB0 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CBrokeredLauncher::CLaunchHelper::_SqmLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        const wchar_t *pszSqmString,
        unsigned int hr)
{
  wchar_t *pszStringData; // rbx
  CBrokeredLauncher::CLaunchHelper::LaunchSqmStatus sqmStatus; // ecx
  APPLICATION_VIEW_SIZE_PREFERENCE avspSource; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageName; // [rsp+38h] [rbp-69h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppName; // [rsp+50h] [rbp-51h] BYREF
  __int64 v13; // [rsp+68h] [rbp-39h]
  _SQM_STREAM_ENTRY_EX streamRow[5]; // [rsp+70h] [rbp-31h] BYREF
  APPLICATION_VIEW_SIZE_PREFERENCE v15; // [rsp+C0h] [rbp+1Fh]

  *(_QWORD *)&streamRow[0].cbStruct = -2LL;
  if ( (unsigned int)WinSqmIsOptedIn() )
  {
    memset(&spszAppName, 0, sizeof(spszAppName));
    v13 = 0LL;
    memset(&spszPackageName, 0, sizeof(spszPackageName));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszPackageName);
    if ( CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_3ede4627_2214_46e6_9987_d8c3ea6fc8b7,
           (LPVOID *)&spszPackageName._pszStringData) >= 0 )
    {
      pszStringData = spszPackageName._pszStringData;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
      spszAppName._cchStringDataCapacity = -1LL;
      v13 = -1LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageName._cchStringData);
      spszPackageName._cchStringDataCapacity = -1LL;
      spszAppName._pszStringData = (wchar_t *)-1LL;
      if ( (*(int (__fastcall **)(wchar_t *, const wchar_t *, unsigned __int64 *, unsigned __int64 *))(*(_QWORD *)pszStringData + 24LL))(
             pszStringData,
             this->_pszAppId,
             &spszPackageName._cchStringData,
             &spszAppName._cchStringData) >= 0 )
      {
        memset_0(&streamRow[0].val, 0, 0x50uLL);
        WinSqmCreateStringStreamEntryEx(
          (_SQM_STREAM_ENTRY_EX *)&streamRow[0].val,
          (const wchar_t *)spszPackageName._cchStringData);
        WinSqmCreateStringStreamEntryEx((_SQM_STREAM_ENTRY_EX *)&streamRow[1].val, pszSqmString);
        sqmStatus = this->_sqmStatus;
        streamRow[2].val.qwVal = 0x100000010LL;
        streamRow[3].cbStruct = sqmStatus;
        streamRow[3].val.qwVal = 0x100000010LL;
        streamRow[4].cbStruct = hr;
        avspSource = this->_avspSource;
        streamRow[4].val.qwVal = 0x100000010LL;
        v15 = avspSource;
        WinSqmAddToStreamEx(0LL, (unsigned int)fFileLaunch + 10229, 5LL, &streamRow[0].val, 0);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszPackageName);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszAppName._cchStringData);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&spszPackageName._cchStringData);
  }
}
