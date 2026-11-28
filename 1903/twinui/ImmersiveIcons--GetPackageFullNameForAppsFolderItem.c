/*
 * XREFs of ImmersiveIcons::GetPackageFullNameForAppsFolderItem @ 0x180419FD0
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x180081290 (-GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18030BD98 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 */

__int64 __fastcall ImmersiveIcons::GetPackageFullNameForAppsFolderItem(
        const wchar_t *pszAppId,
        const wil::PropertyStoreHelper *appPropStore,
        wchar_t **ppszPackageFullName)
{
  HRESULT v6; // eax
  wchar_t *pszStringData; // rax
  HRESULT PackageFullNameFromAppId; // eax
  unsigned int v9; // ebx
  _tagpropertykey v11; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  *ppszPackageFullName = 0LL;
  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  v11 = PKEY_AppUserModel_PackageFullName;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  v6 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
         &appPropStore->wil::PropertyStoreHelperBase<IPropertyStore>,
         &v11,
         &spszPackageFullName._pszStringData);
  if ( v6 >= 0 )
  {
    pszStringData = spszPackageFullName._pszStringData;
    if ( spszPackageFullName._pszStringData && *spszPackageFullName._pszStringData )
      goto LABEL_8;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x7Au, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", v6);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(pszAppId, &spszPackageFullName._pszStringData);
  v9 = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId >= 0 )
  {
    pszStringData = spszPackageFullName._pszStringData;
LABEL_8:
    memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
    v9 = 0;
    *ppszPackageFullName = pszStringData;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x7Eu,
    "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
    PackageFullNameFromAppId);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  return v9;
}
