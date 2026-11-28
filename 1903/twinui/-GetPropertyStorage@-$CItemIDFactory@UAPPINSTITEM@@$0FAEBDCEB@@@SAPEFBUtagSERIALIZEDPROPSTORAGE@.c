/*
 * XREFs of ?GetPropertyStorage@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18030E878
 * Callers:
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18030E804 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18030E8AC (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RE.c)
 * Callees:
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180310290 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

const CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *__fastcall CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyStorage(
        const _ITEMIDLIST_RELATIVE *pidl,
        unsigned int *pcb)
{
  const CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *v2; // rax
  _DWORD *v3; // r8
  int cbPropStore; // ecx
  const CItemIDFactory<APPINSTITEM,1346449985>::CHILDITEMID *result; // rax

  v2 = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(pidl);
  if ( !v2 || !v2->cbPropStore )
    return 0LL;
  cbPropStore = v2->cbPropStore;
  result = v2 + 1;
  *v3 = cbPropStore;
  return result;
}
