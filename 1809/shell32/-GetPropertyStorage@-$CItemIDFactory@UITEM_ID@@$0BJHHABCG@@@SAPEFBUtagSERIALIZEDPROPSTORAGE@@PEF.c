/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18032E6B0
 * Callers:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18032E6E4 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 *     ?_GetEnumMode@COtherUsersFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18032FD24 (-_GetEnumMode@COtherUsersFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18032FF8C (-_GetPropertyForItem@COtherUsersFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEA.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180330570 (-_IsValid@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CItemIDFactory<ITEM_ID,427229478>::GetPropertyStorage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 IsValid; // rax
  _DWORD *v5; // r8
  int v6; // ecx
  __int64 result; // rax

  IsValid = CItemIDFactory<ITEM_ID,427229478>::_IsValid(a1, a2, a2, a4);
  if ( !IsValid || !*(_WORD *)(IsValid + 10) )
    return 0LL;
  v6 = *(unsigned __int16 *)(IsValid + 10);
  result = IsValid + 18;
  *v5 = v6;
  return result;
}
