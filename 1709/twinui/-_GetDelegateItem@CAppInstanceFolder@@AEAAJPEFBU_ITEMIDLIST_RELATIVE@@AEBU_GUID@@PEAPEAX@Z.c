/*
 * XREFs of ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180344D9C
 * Callers:
 *     ?BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180342630 (-BindToObject@CAppInstanceFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180342B20 (-CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180344E60 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 * Callees:
 *     PropVariantToIDList @ 0x18020AA38 (PropVariantToIDList.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180343A58 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppInstanceFolder::_GetDelegateItem(
        CAppInstanceFolder *this,
        const _ITEMIDLIST_RELATIVE *pidl,
        const _GUID *riid,
        void **ppv)
{
  int PropertyFromIDList; // ebx
  _ITEMIDLIST_ABSOLUTE *obj; // rcx
  CComPropVariant spropvar; // [rsp+28h] [rbp-20h] BYREF
  CCoTaskMemPtr<_ITEMIDLIST_ABSOLUTE> spidlDelegate; // [rsp+50h] [rbp+8h] BYREF

  spidlDelegate._obj = (_ITEMIDLIST_ABSOLUTE *)this;
  memset(&spropvar, 0, sizeof(spropvar));
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(
                         pidl,
                         &PKEY_DelegateIDList,
                         &spropvar);
  if ( PropertyFromIDList >= 0 )
  {
    spidlDelegate._obj = 0LL;
    PropertyFromIDList = PropVariantToIDList(&spropvar, &spidlDelegate._obj);
    if ( PropertyFromIDList >= 0 )
      PropertyFromIDList = SHCreateItemFromIDList(spidlDelegate._obj, riid, ppv);
    obj = spidlDelegate._obj;
    spidlDelegate._obj = 0LL;
    CoTaskMemFree(obj);
  }
  PropVariantClear(&spropvar);
  return (unsigned int)PropertyFromIDList;
}
