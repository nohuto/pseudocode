/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180335C10
 * Callers:
 *     ?GetDisplayNameOf@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803338D0 (-GetDisplayNameOf@COtherUsersFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180333D00 (-GetPropertyStorage@-$CItemIDFactory@UITEM_ID@@$0BJHHABCG@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEF.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<ITEM_ID,427229478>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == 427229478 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
