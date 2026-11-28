/*
 * XREFs of ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x18035476C
 * Callers:
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x180354960 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x1803EFBB4 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 * Callees:
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x1800E18C8 (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
 */

CControlPanelItemListBase *__fastcall SafeRelease<CControlPanelAppletList>(CControlPanelItemListBase **a1)
{
  CControlPanelItemListBase *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CControlPanelItemListBase *)CControlPanelItemListBase::Release(result);
  return result;
}
