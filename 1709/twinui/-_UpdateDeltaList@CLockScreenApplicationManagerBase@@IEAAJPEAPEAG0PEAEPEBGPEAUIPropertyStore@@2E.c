/*
 * XREFs of ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x1804944EC
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180492EC8 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18004FDD0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2870 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1800EF04B (CoTaskMemFree_0.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18049556C (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateDeltaList(
        CLockScreenApplicationManagerBase *this,
        wchar_t **ppszPackageFullName,
        wchar_t **ppszPraid,
        unsigned __int8 *pfAdded,
        wchar_t *pszAppId,
        Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *ppsAppProperties,
        wchar_t *pszPackageFullName,
        unsigned __int8 fAdded)
{
  const wchar_t *v8; // rcx
  wchar_t *v9; // rdi
  unsigned int v13; // edx
  void *v14; // rcx
  signed int v15; // ebx
  unsigned __int64 v16; // r9
  int PackageFullNameFromAppId; // eax
  unsigned __int64 v19; // [rsp+20h] [rbp-48h]
  _tagpropertykey v20; // [rsp+30h] [rbp-38h] BYREF
  CPropertyStoreHelper psh; // [rsp+70h] [rbp+8h] BYREF
  wchar_t *pszPraid; // [rsp+78h] [rbp+10h] BYREF

  psh._pStore = (IPropertyStore *)this;
  v8 = pszAppId;
  v9 = 0LL;
  *ppszPackageFullName = 0LL;
  *ppszPraid = 0LL;
  *pfAdded = 0;
  v15 = ParseAppUserModelId(v8, 0LL, &pszPraid);
  if ( v15 >= 0 )
  {
    if ( pszPackageFullName )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( pszPackageFullName[v16] );
      PackageFullNameFromAppId = _AllocStringWorker<CTCoAllocPolicy>(
                                   v14,
                                   v13,
                                   pszPackageFullName,
                                   v16,
                                   v19,
                                   ppszPackageFullName);
    }
    else
    {
      v15 = ppsAppProperties == 0LL ? 0x80004005 : 0;
      if ( ppsAppProperties )
      {
        CPropertyStoreHelper::CPropertyStoreHelper(
          (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&psh,
          ppsAppProperties);
        v20 = PKEY_AppUserModel_PackageFullName;
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v20, ppszPackageFullName);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&psh);
      }
      if ( v15 >= 0 )
        goto LABEL_12;
      PackageFullNameFromAppId = GetPackageFullNameFromAppId(pszAppId, ppszPackageFullName);
    }
    v15 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v9 = pszPraid;
LABEL_13:
      CoTaskMemFree_0(v9);
      return (unsigned int)v15;
    }
LABEL_12:
    *pfAdded = fAdded;
    *ppszPraid = pszPraid;
    goto LABEL_13;
  }
  return (unsigned int)v15;
}
