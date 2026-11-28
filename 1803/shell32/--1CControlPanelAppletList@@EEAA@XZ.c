/*
 * XREFs of ??1CControlPanelAppletList@@EEAA@XZ @ 0x1800B8138
 * Callers:
 *     ??_GCControlPanelAppletList@@EEAAPEAXI@Z @ 0x1800B8040 (--_GCControlPanelAppletList@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x1800687C0 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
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
      CDSA_Base<HWND__ *>::Destroy(&this[(int)i + 4]);
    ++v2;
  }
  `vector destructor iterator'(
    (char *)this + 32,
    8LL,
    12LL,
    (void (__fastcall *)(IconGridItem *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  *this = (struct _DSA *)&CControlPanelItemListBase::`vftable';
  v4 = this[2];
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(
      v4,
      CDPA_Base<CControlPanelItem,CTContainer_PolicyRelease<CControlPanelItem>>::_StandardDestroyCB,
      0LL);
    this[2] = 0LL;
    DPA_Destroy(0LL);
    this[2] = 0LL;
  }
}
