/*
 * XREFs of ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x180018480
 * Callers:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x1800183FC (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z @ 0x180213558 (-AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x18040EA38 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x18040FA20 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     DSA_Create @ 0x18002E700 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<GROUP_ITEM_ENTRY>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
