/*
 * XREFs of ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x180203134
 * Callers:
 *     AssocGetDetailsOfPropKey @ 0x1802039C0 (AssocGetDetailsOfPropKey.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180382AC0 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?UI1VectorToVariant@@YAJPEBUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x180203234 (-UI1VectorToVariant@@YAJPEBUtagPROPVARIANT@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall StealVariantFromPropVariant(PROPVARIANT *pvar, struct tagVARIANT *a2)
{
  unsigned int v2; // edi
  HRESULT v4; // eax

  v2 = 0;
  if ( pvar->vt > 0x2005u )
  {
    if ( pvar->vt < 0x2007u
      || pvar->vt > 0x2008u && pvar->vt != 8203 && pvar->vt != 8205 && (pvar->vt <= 0x200Fu || pvar->vt > 0x2015u) )
    {
      goto LABEL_19;
    }
    goto LABEL_18;
  }
  if ( pvar->vt >= 0x2002u )
    goto LABEL_18;
  if ( pvar->vt < 2u )
    goto LABEL_19;
  if ( pvar->vt <= 8u )
    goto LABEL_18;
  if ( pvar->vt <= 9u )
    goto LABEL_19;
  if ( pvar->vt <= 0xBu || pvar->vt == 13 )
    goto LABEL_18;
  if ( pvar->vt <= 0xFu )
    goto LABEL_19;
  if ( pvar->vt <= 0x15u )
  {
LABEL_18:
    *(_OWORD *)&a2->vt = 0uLL;
    a2->pRecInfo = 0LL;
    *a2 = *(struct tagVARIANT *)pvar;
    *(_OWORD *)&pvar->vt = 0uLL;
    pvar->bstrblobVal.pData = 0LL;
    return v2;
  }
  if ( pvar->vt == 4113 )
  {
    v4 = UI1VectorToVariant(pvar, a2);
    goto LABEL_20;
  }
LABEL_19:
  v4 = PropVariantToVariant(pvar, a2);
LABEL_20:
  v2 = v4;
  if ( v4 >= 0 )
    PropVariantClear(pvar);
  return v2;
}
