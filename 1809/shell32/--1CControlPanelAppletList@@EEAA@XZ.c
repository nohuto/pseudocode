/*
 * XREFs of ??1CControlPanelAppletList@@EEAA@XZ @ 0x180465560
 * Callers:
 *     ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x180465620 (--_GCControlPanelAppletList@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18004D000 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
 */

void __fastcall CControlPanelAppletList::~CControlPanelAppletList(struct _DSA **this)
{
  _QWORD *v2; // rsi
  unsigned int i; // edi
  struct _DPA *v4; // rcx

  *this = (struct _DSA *)&CControlPanelAppletList::`vftable';
  v2 = this + 4;
  for ( i = 0; i < 0xC; ++i )
  {
    if ( *v2 )
      CDSA_Base<_tagpropertykey>::Destroy(&this[(int)i + 4]);
    ++v2;
  }
  `vector destructor iterator'(
    (char *)this + 32,
    8LL,
    12LL,
    (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  *this = (struct _DSA *)&CControlPanelItemListBase::`vftable';
  v4 = this[2];
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(
      v4,
      (PFNDAENUMCALLBACK)CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0LL);
    this[2] = 0LL;
    DPA_Destroy(0LL);
    this[2] = 0LL;
  }
}
