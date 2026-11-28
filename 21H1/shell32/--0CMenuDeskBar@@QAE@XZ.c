/*
 * XREFs of ??0CMenuDeskBar@@QAE@XZ @ 0x69CD132F
 * Callers:
 *     _CMenuDeskBar_CreateInstance@12 @ 0x69CD2B30 (_CMenuDeskBar_CreateInstance@12.c)
 *     ??0CTrackPopupBar@@QAE@PAXHPAUHMENU__@@PAUHWND__@@@Z @ 0x69CE9130 (--0CTrackPopupBar@@QAE@PAXHPAUHMENU__@@PAUHWND__@@@Z.c)
 * Callees:
 *     ??0CBaseBar@@IAE@XZ @ 0x69CDBF1C (--0CBaseBar@@IAE@XZ.c)
 */

CMenuDeskBar *__thiscall CMenuDeskBar::CMenuDeskBar(CMenuDeskBar *this)
{
  CMenuDeskBar *v1; // ecx
  CMenuDeskBar *result; // eax

  CBaseBar::CBaseBar(this);
  *(_DWORD *)v1 = &CMenuDeskBar::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)v1 + 25) = 0;
  *((_DWORD *)v1 + 26) = 0;
  *((_DWORD *)v1 + 27) = 0;
  *((_DWORD *)v1 + 15) = 1;
  *((_DWORD *)v1 + 31) = 1;
  result = v1;
  *((_DWORD *)v1 + 1) = &CMenuDeskBar::`vftable'{for `IServiceProvider'};
  *((_DWORD *)v1 + 2) = &CMenuDeskBar::`vftable'{for `IDeskBar'};
  *((_DWORD *)v1 + 3) = &CMenuDeskBar::`vftable'{for `IInputObjectSite'};
  *((_DWORD *)v1 + 4) = &CMenuDeskBar::`vftable'{for `IInputObject'};
  *((_DWORD *)v1 + 5) = &CTrackPopupBar::`vftable'{for `CImpWndProc'};
  *((_DWORD *)v1 + 19) = &CMenuDeskBar::`vftable'{for `IMenuPopup'};
  *((_DWORD *)v1 + 20) = &CMenuDeskBar::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)v1 + 21) = &CMenuDeskBar::`vftable'{for `IBanneredBar'};
  *((_DWORD *)v1 + 22) = &CMenuDeskBar::`vftable'{for `IInitializeObject'};
  return result;
}
