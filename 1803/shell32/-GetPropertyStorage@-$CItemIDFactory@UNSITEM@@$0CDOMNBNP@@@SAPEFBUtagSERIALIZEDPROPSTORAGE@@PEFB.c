/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180316D2C
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180316CC4 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180316D78 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall CItemIDFactory<NSITEM,602722783>::GetPropertyStorage(unsigned __int16 *a1, _DWORD *a2)
{
  if ( a1 && *a1 >= 0x12u )
  {
    if ( *(_DWORD *)(a1 + 3) != 602722783 || *a1 < (unsigned __int64)a1[5] + 18 )
      return 0LL;
  }
  else
  {
    a1 = 0LL;
  }
  if ( !a1 || !a1[5] )
    return 0LL;
  *a2 = a1[5];
  return a1 + 9;
}
