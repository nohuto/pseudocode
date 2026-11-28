/*
 * XREFs of ??1CBaseBar@@MAE@XZ @ 0x69CDBF53
 * Callers:
 *     ??1CMenuDeskBar@@MAE@XZ @ 0x69CD138E (--1CMenuDeskBar@@MAE@XZ.c)
 *     ??_GCBaseBar@@MAEPAXI@Z @ 0x69CDBF90 (--_GCBaseBar@@MAEPAXI@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CBaseBar::~CBaseBar(CBaseBar *this)
{
  bool v1; // zf

  v1 = *((_DWORD *)this + 18) == 0;
  *(_DWORD *)this = &CBaseBar::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 1) = &CBaseBar::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 2) = &CBaseBar::`vftable'{for `IDeskBar'};
  *((_DWORD *)this + 3) = &CBaseBar::`vftable'{for `IInputObjectSite'};
  *((_DWORD *)this + 4) = &CBaseBar::`vftable'{for `IInputObject'};
  *((_DWORD *)this + 5) = &CBaseBar::`vftable'{for `CImpWndProc'};
  if ( !v1 )
    CloseThemeData(*((HTHEME *)this + 18));
}
