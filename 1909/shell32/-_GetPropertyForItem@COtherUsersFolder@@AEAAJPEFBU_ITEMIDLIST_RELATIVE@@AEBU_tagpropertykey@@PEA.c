/*
 * XREFs of ?_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18033562C
 * Callers:
 *     ?CompareIDs@COtherUsersFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180332F80 (-CompareIDs@COtherUsersFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?GetDetailsEx@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180333710 (-GetDetailsEx@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@.c)
 *     ?_GetIconExtractor@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180335484 (-_GetIconExtractor@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18033562C (-_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEA.c)
 *     ?_GetString@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18033570C (-_GetString@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z.c)
 * Callees:
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180333D00 (-GetPropertyStorage@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEF.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18033562C (-_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEA.c)
 */

__int64 __fastcall COtherUsersFolder::_GetPropertyForItem(
        COtherUsersFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  const SERIALIZEDPROPSTORAGE *PropertyStorage; // rax
  PROPVARIANT *v9; // r9
  HRESULT v10; // r10d
  __int64 v11; // rax
  DWORD cb[6]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&a4->vt = 0LL;
  *(_OWORD *)&a4->decVal.Lo32 = 0uLL;
  PropertyStorage = (const SERIALIZEDPROPSTORAGE *)CItemIDFactory<ITEM_ID,427229478>::GetPropertyStorage(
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
  if ( (v10 < 0 || !a4->vt) && a3->pid == 100 )
  {
    v11 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemName.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemName.fmtid.Data1 )
      v11 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemName.fmtid.Data4;
    if ( !v11 )
      return (unsigned int)COtherUsersFolder::_GetPropertyForItem(this, a2, &PKEY_ItemNameDisplay, a4);
  }
  return (unsigned int)v10;
}
