/*
 * XREFs of ??1CControlPanelIconWorkItem@@MEAA@XZ @ 0x1803EFD9C
 * Callers:
 *     ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z @ 0x1803EFEF0 (--_ECControlPanelIconWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x1803F0B3C (-Release@CControlPanelItem@@QEAAKXZ.c)
 */

void __fastcall CControlPanelIconWorkItem::~CControlPanelIconWorkItem(CControlPanelIconWorkItem *this)
{
  bool v1; // zf
  struct DirectUI::IElementListener *v2; // rdx
  DirectUI::Element *v4; // rcx

  v1 = *((_BYTE *)this + 97) == 0;
  *(_QWORD *)this = &CControlPanelIconWorkItem::`vftable'{for `CFrameWorkItem'};
  v2 = (CControlPanelIconWorkItem *)((char *)this + 64);
  *((_QWORD *)this + 8) = &CControlPanelIconWorkItem::`vftable'{for `DirectUI::IElementListener'};
  if ( !v1 )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)this + 9);
    if ( v4 )
      DirectUI::Element::RemoveListener(v4, v2);
  }
  CControlPanelItem::Release(*((CControlPanelItem **)this + 10));
  DestroyIcon(*((HICON *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  SafeRelease<IItemCollection>((__int64 *)this + 13);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
