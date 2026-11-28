/*
 * XREFs of _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator() @ 0x1801EE25C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___::Run @ 0x1801F6660 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801F1340 (-GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801F1D10 (-GetUILanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801F8188 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z @ 0x18020EC38 (-DownloadSettingsStrings@CSettingsManager@@QEAAJPEBG0@Z.c)
 */

void __fastcall lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator()(CConnectedSearchShellService **a1)
{
  CConnectedSearchShellService *v2; // rcx
  CConnectedSearchShellService *v3; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszHomeRegion; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUILanguage; // [rsp+38h] [rbp-18h] BYREF

  if ( CConnectedSearchShellService::_EnsureSettingsInitialized(*a1) >= 0 )
  {
    memset(&spszUILanguage, 0, sizeof(spszUILanguage));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUILanguage);
    v2 = (CConnectedSearchShellService *)&(*a1)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>;
    spszUILanguage._cchStringData = -1LL;
    spszUILanguage._cchStringDataCapacity = -1LL;
    if ( CConnectedSearchShellService::GetUILanguage(v2, &spszUILanguage._pszStringData) >= 0 )
    {
      memset(&spszHomeRegion, 0, sizeof(spszHomeRegion));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHomeRegion);
      v3 = (CConnectedSearchShellService *)&(*a1)->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>;
      spszHomeRegion._cchStringData = -1LL;
      spszHomeRegion._cchStringDataCapacity = -1LL;
      if ( CConnectedSearchShellService::GetHomeRegion(v3, &spszHomeRegion._pszStringData) >= 0 )
        CSettingsManager::DownloadSettingsStrings(
          (*a1)->_spSettingsManager.ptr_,
          spszUILanguage._pszStringData,
          spszHomeRegion._pszStringData);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszHomeRegion);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUILanguage);
  }
}
