/*
 * XREFs of ?_UpdateDeltaList@CLockScreenApplicationManagerBase@@IEAAJPEAPEAG0PEAEPEBGPEAUIPropertyStore@@2E@Z @ 0x18041B650
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180419FA0 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18003B1CC (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18003B204 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180043BDC (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180052400 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     CoTaskMemFree_0 @ 0x18009D0AD (CoTaskMemFree_0.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180130A50 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18041C78C (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateDeltaList(
        CLockScreenApplicationManagerBase *this,
        char **a2,
        LPVOID *a3,
        unsigned __int8 *a4,
        const WCHAR *pszItem,
        struct IPropertyStore *a6,
        const unsigned __int16 *a7,
        unsigned __int8 a8)
{
  char *v8; // rcx
  void *v9; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  signed int v15; // ebx
  unsigned __int64 v16; // r9
  int PackageFullNameFromAppId; // eax
  __int64 v19; // [rsp+20h] [rbp-48h]
  __int128 v20; // [rsp+30h] [rbp-38h] BYREF
  int v21; // [rsp+40h] [rbp-28h]
  CLockScreenApplicationManagerBase *v22; // [rsp+70h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+10h] BYREF

  v22 = this;
  v8 = (char *)pszItem;
  v9 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  *a4 = 0;
  v15 = ParseAppUserModelId(v8, 0LL, (char **)&pv);
  if ( v15 >= 0 )
  {
    if ( a7 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a7[v16] );
      PackageFullNameFromAppId = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (const char *)a7, v16, v19, a2);
    }
    else
    {
      v15 = a6 == 0LL ? 0x80004005 : 0;
      if ( a6 )
      {
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v22, a6);
        v21 = 21;
        v20 = PKEY_AppUserModel_PackageFullName;
        v15 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v22, &v20, (unsigned __int16 **)a2);
        CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v22);
      }
      if ( v15 >= 0 )
        goto LABEL_12;
      PackageFullNameFromAppId = GetPackageFullNameFromAppId(pszItem, (unsigned __int16 **)a2);
    }
    v15 = PackageFullNameFromAppId;
    if ( PackageFullNameFromAppId < 0 )
    {
      v9 = pv;
LABEL_13:
      CoTaskMemFree_0(v9);
      return (unsigned int)v15;
    }
LABEL_12:
    *a4 = a8;
    *a3 = pv;
    goto LABEL_13;
  }
  return (unsigned int)v15;
}
