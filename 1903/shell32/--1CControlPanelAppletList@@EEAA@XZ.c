/*
 * XREFs of ??1CControlPanelAppletList@@EEAA@XZ @ 0x1804674E0
 * Callers:
 *     ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x1804675A0 (--_GCControlPanelAppletList@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x18003DED0 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x1800C6E88 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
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
