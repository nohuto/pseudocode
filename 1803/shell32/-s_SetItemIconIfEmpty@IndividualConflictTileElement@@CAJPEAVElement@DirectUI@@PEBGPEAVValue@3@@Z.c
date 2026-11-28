/*
 * XREFs of ?s_SetItemIconIfEmpty@IndividualConflictTileElement@@CAJPEAVElement@DirectUI@@PEBGPEAVValue@3@@Z @ 0x1803DD04C
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x1803D8664 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     <none>
 */

int __fastcall IndividualConflictTileElement::s_SetItemIconIfEmpty(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        struct DirectUI::Value *a3)
{
  if ( DirectUI::Element::HasContent(a1) )
    return 1;
  else
    return DirectUI::Element::SetValue(
             a1,
             (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
             1,
             a3);
}
