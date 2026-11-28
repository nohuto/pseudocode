/*
 * XREFs of ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x180436FC0
 * Callers:
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180433AB0 (-RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z @ 0x180434728 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804357A8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z @ 0x180437CC4 (-IsAppNCBCapable@@YA_NPEAUIBackgroundTaskCapability@@PEBG@Z.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180437E08 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180150E20 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C76A4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801C76A4.c)
 */

__int64 __fastcall GetParentAppId(const wchar_t *pszAppId, IPropertyStore *ppsAppProperties, wchar_t **ppszParentAppId)
{
  int v4; // ebx
  _tagpropertykey v6; // [rsp+30h] [rbp-20h] BYREF
  CPropertyStoreHelper psh; // [rsp+68h] [rbp+18h] BYREF
  IShellItem *psi; // [rsp+70h] [rbp+20h] BYREF

  *ppszParentAppId = 0LL;
  if ( ppsAppProperties )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&psh, ppsAppProperties);
    v6 = PKEY_AppUserModel_ParentID;
    v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v6, ppszParentAppId);
LABEL_7:
    CPropertyStoreHelper::~CPropertyStoreHelper(&psh);
    return (unsigned int)v4;
  }
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         pszAppId,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&psi);
  if ( v4 >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&psh, 0LL);
    v4 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&psh, psi, GPS_DEFAULT, &PKEY_AppUserModel_ParentID, 1u);
    if ( v4 >= 0 )
    {
      v6 = PKEY_AppUserModel_ParentID;
      v4 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&psh, &v6, ppszParentAppId);
    }
    psi->Release(psi);
    goto LABEL_7;
  }
  return (unsigned int)v4;
}
