/*
 * XREFs of ??1CControlPanelIconWorkItem@@MEAA@XZ @ 0x1803F01AC
 * Callers:
 *     ??_ECControlPanelIconWorkItem@@MEAAPEAXI@Z @ 0x1803F0300 (--_ECControlPanelIconWorkItem@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Release@CControlPanelItem@@QEAAKXZ @ 0x1803F0F4C (-Release@CControlPanelItem@@QEAAKXZ.c)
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
  SafeRelease<IShellView>((__int64 *)this + 13);
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
}
