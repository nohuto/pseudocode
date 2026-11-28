/*
 * XREFs of ??1CMenuDeskBar@@MEAA@XZ @ 0x18050AA98
 * Callers:
 *     ??_ECMenuDeskBar@@MEAAPEAXI@Z @ 0x18050AB40 (--_ECMenuDeskBar@@MEAAPEAXI@Z.c)
 *     ??1CTrackPopupBar@@UEAA@XZ @ 0x1805294E0 (--1CTrackPopupBar@@UEAA@XZ.c)
 * Callees:
 *     ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x18050B5F0 (-SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z.c)
 */

void __fastcall CMenuDeskBar::~CMenuDeskBar(CMenuDeskBar *this)
{
  CMenuDeskBar *v2; // rcx

  *(_QWORD *)this = &CMenuDeskBar::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 1) = &CMenuDeskBar::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CMenuDeskBar::`vftable'{for `IDeskBar'};
  *((_QWORD *)this + 3) = &CMenuDeskBar::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 4) = &CMenuDeskBar::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 5) = &CTrackPopupBar::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 17) = &CMenuDeskBar::`vftable'{for `IMenuPopup'};
  v2 = (CMenuDeskBar *)((char *)this + 144);
  *(_QWORD *)v2 = &CMenuDeskBar::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 19) = &CMenuDeskBar::`vftable'{for `IBanneredBar'};
  *((_QWORD *)this + 20) = &CMenuDeskBar::`vftable'{for `IInitializeObject'};
  CMenuDeskBar::SetSite(v2, 0LL);
  CBaseBar::~CBaseBar(this);
}
