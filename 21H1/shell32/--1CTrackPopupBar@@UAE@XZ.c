/*
 * XREFs of ??1CTrackPopupBar@@UAE@XZ @ 0x69CE91BE
 * Callers:
 *     ??_ECTrackPopupBar@@UAEPAXI@Z @ 0x69CE9250 (--_ECTrackPopupBar@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??1CMenuDeskBar@@MAE@XZ @ 0x69CD138E (--1CMenuDeskBar@@MAE@XZ.c)
 *     ?SetSite@CMenuDeskBar@@UAGJPAUIUnknown@@@Z @ 0x69CD1BF0 (-SetSite@CMenuDeskBar@@UAGJPAUIUnknown@@@Z.c)
 */

void __thiscall CTrackPopupBar::~CTrackPopupBar(CTrackPopupBar *this)
{
  *(_DWORD *)this = &CTrackPopupBar::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 1) = &CTrackPopupBar::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CTrackPopupBar::`vftable'{for `IDeskBar'};
  *((_DWORD *)this + 3) = &CTrackPopupBar::`vftable'{for `IInputObjectSite'};
  *((_DWORD *)this + 4) = &CTrackPopupBar::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 5) = &CTrackPopupBar::`vftable'{for `CImpWndProc'};
  *((_DWORD *)this + 19) = &CTrackPopupBar::`vftable'{for `IMenuPopup'};
  *((_DWORD *)this + 20) = &CTrackPopupBar::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 21) = &CTrackPopupBar::`vftable'{for `IBanneredBar'};
  *((_DWORD *)this + 22) = &CTrackPopupBar::`vftable'{for `IInitializeObject'};
  CMenuDeskBar::SetSite((CTrackPopupBar *)((char *)this + 80), 0);
  CMenuDeskBar::~CMenuDeskBar(this);
}
