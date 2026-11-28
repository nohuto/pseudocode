/*
 * XREFs of ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180484DE4
 * Callers:
 *     ?CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180482D60 (-CompareIDs@CHomeGroupUserFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetDetailsEx@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804834C0 (-GetDetailsEx@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT.c)
 *     ?GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x180483890 (-GetScopeAndSubQueries@CHomeGroupUserFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEA.c)
 *     ?_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z @ 0x180484320 (-_CompareAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@0@Z.c)
 *     ?_GetAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z @ 0x180484D3C (-_GetAttributes@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180484DE4 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 *     ?_GetString@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x180484EB4 (-_GetString@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800442C4 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180483758 (-GetPropertyStorage@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEF.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180484DE4 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 */

__int64 __fastcall CHomeGroupUserFolder::_GetPropertyForItem(
        CHomeGroupUserFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  PROPVARIANT *v9; // r9
  HRESULT v10; // r10d
  DWORD cb[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<ITEM_ID,428278548>::GetPropertyStorage(
                                                     (__int64)a2,
                                                     (__int64)cb,
                                                     (__int64)a3,
                                                     (__int64)a4);
  if ( PropertyStorage )
  {
    v10 = PSGetPropertyFromPropertyStorage(PropertyStorage, cb[0], a3, v9);
    if ( v10 >= 0 && !a4->vt )
      v10 = -2147023288;
  }
  if ( v10 < 0 || !a4->vt )
  {
    if ( (unsigned int)operator==((__int64)&PKEY_ItemName, (__int64)a3) )
      return (unsigned int)CHomeGroupUserFolder::_GetPropertyForItem(this, a2, &PKEY_ItemNameDisplay, a4);
  }
  return (unsigned int)v10;
}
