/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1802DD07C
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802DD004 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DD0B0 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802DED2C (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

__int64 __fastcall CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorage(__int64 a1)
{
  __int64 IsValid; // rax
  _DWORD *v2; // r8
  int v3; // ecx
  __int64 result; // rax

  IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a1);
  if ( !IsValid || !*(_WORD *)(IsValid + 10) )
    return 0LL;
  v3 = *(unsigned __int16 *)(IsValid + 10);
  result = IsValid + 22;
  *v2 = v3;
  return result;
}
