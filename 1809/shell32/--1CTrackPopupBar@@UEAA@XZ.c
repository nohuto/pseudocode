/*
 * XREFs of ??1CTrackPopupBar@@UEAA@XZ @ 0x180527B70
 * Callers:
 *     ??_ECTrackPopupBar@@UEAAPEAXI@Z @ 0x180527C10 (--_ECTrackPopupBar@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x180509DC0 (-SetSite@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z.c)
 */

void __fastcall CTrackPopupBar::~CTrackPopupBar(CTrackPopupBar *this)
{
  CMenuDeskBar *v2; // rcx

  *(_QWORD *)this = &CTrackPopupBar::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 1) = &CTrackPopupBar::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CTrackPopupBar::`vftable'{for `IDeskBar'};
  *((_QWORD *)this + 3) = &CTrackPopupBar::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 4) = &CTrackPopupBar::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 5) = &CTrackPopupBar::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 17) = &CTrackPopupBar::`vftable'{for `IMenuPopup'};
  v2 = (CTrackPopupBar *)((char *)this + 144);
  *(_QWORD *)v2 = &CTrackPopupBar::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 19) = &CTrackPopupBar::`vftable'{for `IBanneredBar'};
  *((_QWORD *)this + 20) = &CTrackPopupBar::`vftable'{for `IInitializeObject'};
  CMenuDeskBar::SetSite(v2, 0LL);
  CMenuDeskBar::~CMenuDeskBar(this);
}
