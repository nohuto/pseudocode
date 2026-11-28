/*
 * XREFs of DSA_InsertItem @ 0x18009E380
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x180059900 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x18034D870 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x18034EC14 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803540E0 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?AppendItem@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z @ 0x180472A30 (-AppendItem@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18047DD1C (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     DSA_Preallocate @ 0x18009E3E8 (DSA_Preallocate.c)
 */

__int64 __fastcall DSA_InsertItem(_DSA *pdsa, int index, const void *pitem)
{
  int cItem; // ebx
  unsigned int cbItem; // ecx

  cItem = index;
  if ( index < 0 )
    return 0xFFFFFFFFLL;
  if ( index > pdsa->cItem )
    cItem = pdsa->cItem;
  if ( !DSA_Preallocate(pdsa, 1) )
    return 0xFFFFFFFFLL;
  if ( cItem < pdsa->cItem )
    memmove(
      (char *)pdsa->aItem + pdsa->cbItem * (cItem + 1),
      (char *)pdsa->aItem + cItem * pdsa->cbItem,
      pdsa->cbItem * (pdsa->cItem - cItem));
  cbItem = pdsa->cbItem;
  ++pdsa->cItem;
  memmove((char *)pdsa->aItem + cItem * cbItem, pitem, cbItem);
  return (unsigned int)cItem;
}
