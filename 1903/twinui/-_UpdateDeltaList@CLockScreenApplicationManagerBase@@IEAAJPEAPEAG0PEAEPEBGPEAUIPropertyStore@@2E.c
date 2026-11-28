/*
 * XREFs of ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x180435DD8
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180434728 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180064EE4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007FE9C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180150E20 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180436EF0 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateDeltaList(
        CLockScreenApplicationManagerBase *this,
        wchar_t **ppszPackageFullName,
        wchar_t **ppszPraid,
        unsigned __int8 *pfAdded,
        wchar_t *pszAppId,
        IPropertyStore *ppsAppProperties,
        wchar_t *pszPackageFullName,
        unsigned __int8 fAdded)
{
  const wchar_t *v8; // rcx
  wchar_t *v9; // rbx
  unsigned int v13; // edx
  void *v14; // rcx
  int v15; // edi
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
      if ( ppsAppProperties )
      {
        CPropertyStoreHelper::CPropertyStoreHelper(&psh, ppsAppProperties);
        v20 = PKEY_AppUserModel_PackageFullName;
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v20, ppszPackageFullName);
        CPropertyStoreHelper::~CPropertyStoreHelper(&psh);
        if ( v15 >= 0 )
          goto LABEL_10;
      }
      PackageFullNameFromAppId = GetPackageFullNameFromAppId(pszAppId, ppszPackageFullName);
    }
    v15 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v9 = pszPraid;
      goto LABEL_12;
    }
LABEL_10:
    *pfAdded = fAdded;
    *ppszPraid = pszPraid;
LABEL_12:
    CoTaskMemFree_0(v9);
  }
  return (unsigned int)v15;
}
