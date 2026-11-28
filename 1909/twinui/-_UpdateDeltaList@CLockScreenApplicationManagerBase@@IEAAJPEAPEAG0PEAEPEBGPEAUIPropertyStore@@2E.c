/*
 * XREFs of ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x18043B0E8
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180439A38 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x1800346C0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1800346F8 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003624C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x18003FDB0 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     CoTaskMemFree_0 @ 0x1800B0C0D (CoTaskMemFree_0.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015178C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18043C200 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateDeltaList(
        CLockScreenApplicationManagerBase *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3,
        unsigned __int8 *a4,
        const WCHAR *pszItem,
        struct IPropertyStore *a6,
        const unsigned __int16 *a7,
        unsigned __int8 a8)
{
  char *v8; // rcx
  unsigned __int16 *v9; // rbx
  __int64 v13; // rdx
  void *v14; // rcx
  int v15; // edi
  unsigned __int64 v16; // r9
  int PackageFullNameFromAppId; // eax
  __int64 v19; // [rsp+20h] [rbp-48h]
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+40h] [rbp-28h]
  CLockScreenApplicationManagerBase *v22; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 *v23; // [rsp+78h] [rbp+10h] BYREF

  v22 = this;
  v8 = (char *)pszItem;
  v9 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  v15 = ParseAppUserModelId(v8, 0LL, &v23);
  if ( v15 >= 0 )
  {
    if ( a7 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a7[v16] );
      PackageFullNameFromAppId = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a7, v16, v19, (void **)a2);
    }
    else
    {
      if ( a6 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v22, a6);
        v21 = 21;
        v20 = PKEY_AppUserModel_PackageFullName;
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v22, &v20, a2);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v22);
        if ( v15 >= 0 )
          goto LABEL_10;
      }
      PackageFullNameFromAppId = GetPackageFullNameFromAppId(pszItem, a2);
    }
    v15 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v9 = v23;
      goto LABEL_12;
    }
LABEL_10:
    *a4 = a8;
    *a3 = v23;
LABEL_12:
    CoTaskMemFree_0(v9);
  }
  return (unsigned int)v15;
}
