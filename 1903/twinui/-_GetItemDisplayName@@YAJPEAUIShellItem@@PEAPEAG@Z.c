/*
 * XREFs of ?_GetItemDisplayName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18042DB30
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18042CC04 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C76A4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801C76A4.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802B2B50 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ?GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z @ 0x18042B62C (-GetActionInformation@@YAJPEAUIShellItem@@PEAPEAG111@Z.c)
 */

__int64 __fastcall _GetItemDisplayName(IShellItem *psi, wchar_t **ppszDisplayName)
{
  int ActionInformation; // ebx
  _tagpropertykey v6; // [rsp+30h] [rbp-48h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszName; // [rsp+50h] [rbp-28h] BYREF
  CPropertyStoreHelper propStore; // [rsp+88h] [rbp+10h] BYREF

  *ppszDisplayName = 0LL;
  ActionInformation = GetActionInformation(psi, 0LL, 0LL, ppszDisplayName);
  if ( ActionInformation < 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(&propStore, 0LL);
    ActionInformation = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                          &propStore,
                          psi,
                          GPS_FASTPROPERTIESONLY,
                          rgPropertyKeys,
                          1u);
    if ( ActionInformation >= 0 )
    {
      memset(&spszName, 0, sizeof(spszName));
      v6 = PKEY_ItemNameDisplay;
      ActionInformation = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                            &propStore,
                            &v6,
                            ppszDisplayName);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszName);
    }
    CPropertyStoreHelper::~CPropertyStoreHelper(&propStore);
  }
  return (unsigned int)ActionInformation;
}
