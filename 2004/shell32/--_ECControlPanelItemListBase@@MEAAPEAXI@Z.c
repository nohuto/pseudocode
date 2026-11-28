/*
 * XREFs of ??_ECControlPanelItemListBase@@MEAAPEAXI@Z @ 0x180413360
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CControlPanelItemListBase *__fastcall CControlPanelItemListBase::`vector deleting destructor'(
        CControlPanelItemListBase *this,
        char a2)
{
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CControlPanelItemListBase::`vftable';
  v4 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(
      v4,
      CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 2) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
