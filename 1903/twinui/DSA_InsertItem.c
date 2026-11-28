/*
 * XREFs of DSA_InsertItem @ 0x1800261A0
 * Callers:
 *     ?AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x18002B280 (-AddBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x1803191F0 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x18031A6E0 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x180320200 (-v_DoesItemMatchLeafCondition@CGrepConditionEvaluator@@MEAAJAEBUtagPROPVARIANT@@AEBU_tagproperty.c)
 *     ?AppendItem@?$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z @ 0x180413E58 (-AppendItem@-$CDSA_Base@UALCOLINFO@CColumnList@@@@QEAAJPEBUALCOLINFO@CColumnList@@PEAH@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x18041CCB8 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     memmove_0 @ 0x1800B0287 (memmove_0.c)
 */

__int64 __fastcall DSA_InsertItem(_DSA *pdsa, int index, const void *pitem)
{
  int v4; // edi
  int cItem; // eax
  int v7; // esi
  unsigned int cItemAlloc; // ecx
  unsigned int v9; // ecx
  HANDLE ProcessHeap; // r10
  void *aItem; // r8
  unsigned __int128 v12; // rax
  void *v13; // rax
  unsigned int cItemGrow; // eax
  unsigned int v15; // esi
  int v16; // ecx
  int v17; // ecx

  v4 = index;
  if ( index < 0 )
    return 0xFFFFFFFFLL;
  cItem = pdsa->cItem;
  if ( index > pdsa->cItem )
    v4 = pdsa->cItem;
  v7 = cItem + 1;
  if ( cItem + 1 < 0 )
    return 0xFFFFFFFFLL;
  cItemAlloc = pdsa->cItemAlloc;
  if ( v7 <= cItemAlloc )
    goto LABEL_17;
  v9 = pdsa->cItemGrow + cItemAlloc;
  if ( v7 <= v9 )
    v7 = v9;
  if ( v7 <= 0 || v7 >= 0x7FFFFFFF / pdsa->cbItem )
    return 0xFFFFFFFFLL;
  ProcessHeap = GetProcessHeap();
  aItem = pdsa->aItem;
  v12 = pdsa->cbItem * (unsigned __int128)(unsigned __int64)v7;
  if ( is_mul_ok(pdsa->cbItem, v7) )
  {
    v13 = aItem
        ? HeapReAlloc(ProcessHeap, DWORD2(v12), aItem, pdsa->cbItem * (__int64)v7)
        : HeapAlloc(ProcessHeap, DWORD2(v12), pdsa->cbItem * (__int64)v7);
    if ( v13 )
    {
      pdsa->aItem = v13;
      cItemGrow = pdsa->cItemGrow;
      pdsa->cItemAlloc = v7;
      v15 = (unsigned int)v7 >> 2;
      if ( cItemGrow <= v15 )
        cItemGrow = v15;
      pdsa->cItemGrow = cItemGrow;
LABEL_17:
      v16 = 1;
      goto LABEL_18;
    }
  }
  v16 = 0;
LABEL_18:
  if ( !v16 )
    return 0xFFFFFFFFLL;
  v17 = pdsa->cItem;
  if ( v4 < pdsa->cItem )
  {
    memmove_0(
      (char *)pdsa->aItem + pdsa->cbItem * (v4 + 1),
      (char *)pdsa->aItem + v4 * pdsa->cbItem,
      pdsa->cbItem * (v17 - v4));
    v17 = pdsa->cItem;
  }
  pdsa->cItem = v17 + 1;
  memmove_0((char *)pdsa->aItem + v4 * pdsa->cbItem, pitem, pdsa->cbItem);
  return (unsigned int)v4;
}
