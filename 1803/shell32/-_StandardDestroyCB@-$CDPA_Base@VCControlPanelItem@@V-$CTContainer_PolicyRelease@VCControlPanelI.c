/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z @ 0x1800BB150
 * Callers:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 * Callees:
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x1800BB4F4 (-Release@CControlPanelItem@@QEAAKXZ.c)
 */

__int64 __fastcall CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB(
        CControlPanelItem *p,
        void *pData)
{
  if ( p )
    CControlPanelItem::Release(p);
  return 1LL;
}
