/*
 * XREFs of ??0CTrackPopupBar@@QAE@PAXHPAUHMENU__@@PAUHWND__@@@Z @ 0x69CE9130
 * Callers:
 *     ?v_CreateTrackPopup@CMenuStaticToolbar@@MAEJHABU_GUID@@PAPAX@Z @ 0x69CE7A60 (-v_CreateTrackPopup@CMenuStaticToolbar@@MAEJHABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??0CMenuDeskBar@@QAE@XZ @ 0x69CD132F (--0CMenuDeskBar@@QAE@XZ.c)
 */

CTrackPopupBar *__thiscall CTrackPopupBar::CTrackPopupBar(CTrackPopupBar *this, void *a2, int a3, HMENU a4, HWND a5)
{
  CMenuDeskBar::CMenuDeskBar(this);
  *((_DWORD *)this + 43) = a4;
  *((_DWORD *)this + 44) = a5;
  *((_DWORD *)this + 42) = a3;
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
  *((_DWORD *)this + 45) = a2;
  *((_DWORD *)this + 46) = RegisterWindowMessageW(L"CMBIgnoreNextDeselect");
  return this;
}
