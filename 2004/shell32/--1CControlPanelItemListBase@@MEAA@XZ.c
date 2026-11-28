/*
 * XREFs of ??1CControlPanelItemListBase@@MEAA@XZ @ 0x180413300
 * Callers:
 *     _CControlPanelAppletList::CControlPanelAppletList_::_1_::dtor$0 @ 0x18013CCA4 (_CControlPanelAppletList--CControlPanelAppletList_--_1_--dtor$0.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 */

void __fastcall CControlPanelItemListBase::~CControlPanelItemListBase(CControlPanelItemListBase *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CControlPanelItemListBase::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(
      v2,
      CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}
