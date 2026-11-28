/*
 * XREFs of ??1CControlPanelIconWorkItem@@MAE@XZ @ 0x69BF01E1
 * Callers:
 *     ??_ECControlPanelIconWorkItem@@MAEPAXI@Z @ 0x69BF0270 (--_ECControlPanelIconWorkItem@@MAEPAXI@Z.c)
 * Callees:
 *     ?Release@CControlPanelItem@@QAEKXZ @ 0x698AA3CE (-Release@CControlPanelItem@@QAEKXZ.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CControlPanelIconWorkItem::~CControlPanelIconWorkItem(CControlPanelIconWorkItem *this)
{
  bool v2; // zf
  struct DirectUI::IElementListener *v3; // eax
  DirectUI::Element *v4; // ecx

  v2 = *((_BYTE *)this + 57) == 0;
  v3 = (CControlPanelIconWorkItem *)((char *)this + 40);
  *(_DWORD *)this = &CControlPanelIconWorkItem::`vftable'{for `CFrameWorkItem'};
  *((_DWORD *)this + 10) = &CControlPanelIconWorkItem::`vftable'{for `DirectUI::IElementListener'};
  if ( !v2 )
  {
    v4 = (DirectUI::Element *)*((_DWORD *)this + 11);
    if ( v4 )
      DirectUI::Element::RemoveListener(v4, v3);
  }
  CControlPanelItem::Release(*((CControlPanelItem **)this + 12));
  DestroyIcon(*((HICON *)this + 13));
  *((_DWORD *)this + 13) = 0;
  SafeRelease<IFolderFilter>((int *)this + 15);
  *(_DWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
