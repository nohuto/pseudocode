/*
 * XREFs of ??1CMenuDeskBar@@MAE@XZ @ 0x69CD138E
 * Callers:
 *     ??_GCMenuDeskBar@@MAEPAXI@Z @ 0x69CD1420 (--_GCMenuDeskBar@@MAEPAXI@Z.c)
 *     ??1CTrackPopupBar@@UAE@XZ @ 0x69CE91BE (--1CTrackPopupBar@@UAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetSite@CMenuDeskBar@@UAGJPAUIUnknown@@@Z @ 0x69CD1BF0 (-SetSite@CMenuDeskBar@@UAGJPAUIUnknown@@@Z.c)
 *     ??1CBaseBar@@MAE@XZ @ 0x69CDBF53 (--1CBaseBar@@MAE@XZ.c)
 */

void __thiscall CMenuDeskBar::~CMenuDeskBar(CMenuDeskBar *this)
{
  *(_DWORD *)this = &CMenuDeskBar::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 1) = &CMenuDeskBar::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CMenuDeskBar::`vftable'{for `IDeskBar'};
  *((_DWORD *)this + 3) = &CMenuDeskBar::`vftable'{for `IInputObjectSite'};
  *((_DWORD *)this + 4) = &CMenuDeskBar::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 5) = &CTrackPopupBar::`vftable'{for `CImpWndProc'};
  *((_DWORD *)this + 19) = &CMenuDeskBar::`vftable'{for `IMenuPopup'};
  *((_DWORD *)this + 20) = &CMenuDeskBar::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 21) = &CMenuDeskBar::`vftable'{for `IBanneredBar'};
  *((_DWORD *)this + 22) = &CMenuDeskBar::`vftable'{for `IInitializeObject'};
  CMenuDeskBar::SetSite((CMenuDeskBar *)((char *)this + 80), 0);
  CBaseBar::~CBaseBar(this);
}
