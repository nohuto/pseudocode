/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1804A9F98
 * Callers:
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A9FCC (-GetPropertyStorageFromIDList@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 *     ?_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804AB640 (-_GetPropertyForItem@CHomeGroupUserFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804AB8EC (-_IsValid@-$CItemIDFactory@UITEM_ID@@$0BJIHADBE@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CItemIDFactory<ITEM_ID,428278548>::GetPropertyStorage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 IsValid; // rax
  _DWORD *v5; // r8
  int v6; // ecx
  __int64 result; // rax

  IsValid = CItemIDFactory<ITEM_ID,428278548>::_IsValid(a1, a2, a2, a4);
  if ( !IsValid || !*(_WORD *)(IsValid + 10) )
    return 0LL;
  v6 = *(unsigned __int16 *)(IsValid + 10);
  result = IsValid + 18;
  *v5 = v6;
  return result;
}
