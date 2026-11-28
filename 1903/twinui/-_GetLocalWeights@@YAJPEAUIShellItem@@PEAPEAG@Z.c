/*
 * XREFs of ?_GetLocalWeights@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18042DC0C
 * Callers:
 *     ?StoreItemInHistory@@YAJPEAUIShellItem@@@Z @ 0x18042CC04 (-StoreItemInHistory@@YAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18006E520 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18006E558 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1801C76A4 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1801C76A4.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802B2B50 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 */

__int64 __fastcall _GetLocalWeights(IShellItem *psi, wchar_t **ppszLocalWeights)
{
  int As; // ebx
  _tagpropertykey v6; // [rsp+30h] [rbp-28h] BYREF
  CPropertyStoreHelper propStore; // [rsp+68h] [rbp+10h] BYREF

  *ppszLocalWeights = 0LL;
  CPropertyStoreHelper::CPropertyStoreHelper(&propStore, 0LL);
  As = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         &propStore,
         psi,
         GPS_FASTPROPERTIESONLY,
         &PKEY_ConnectedSearch_LocalWeights,
         1u);
  if ( As >= 0 )
  {
    v6 = PKEY_ConnectedSearch_LocalWeights;
    As = CPropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(&propStore, &v6, ppszLocalWeights);
  }
  CPropertyStoreHelper::~CPropertyStoreHelper(&propStore);
  return (unsigned int)As;
}
