/*
 * XREFs of ?_IsValid@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802CA0F8
 * Callers:
 *     ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1802C79F8 (-GetPropertyStorage@-$CItemIDFactory@UNSITEM@@$0LOOLOOAA@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 *     ?_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802C8EAC (-_CreateFolder@CLayoutFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<NSITEM,3203132928>::_IsValid(unsigned __int16 *a1)
{
  if ( a1 && *a1 >= 0x12u && *(_DWORD *)(a1 + 3) == -1091834368 && *a1 >= (unsigned __int64)a1[5] + 18 )
    return a1;
  else
    return 0LL;
}
