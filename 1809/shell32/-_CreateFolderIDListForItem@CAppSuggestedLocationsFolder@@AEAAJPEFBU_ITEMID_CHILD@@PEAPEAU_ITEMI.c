/*
 * XREFs of ?_CreateFolderIDListForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180379F0C
 * Callers:
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x180379E48 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     PropVariantToIDList @ 0x1801DB314 (PropVariantToIDList.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18037950C (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_CreateFolderIDListForItem(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int PropertyFromIDList; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  memset(&pvar, 0, sizeof(pvar));
  PropertyFromIDList = CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(
                         (__int64)a2,
                         (__int64)&PKEY_Link_TargetParsingPath,
                         &pvar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToIDList(&pvar.vt, a3);
    PropVariantClear(&pvar);
  }
  return (unsigned int)PropertyFromIDList;
}
