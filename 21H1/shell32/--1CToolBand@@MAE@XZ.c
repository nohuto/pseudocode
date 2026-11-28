/*
 * XREFs of ??1CToolBand@@MAE@XZ @ 0x698D10F5
 * Callers:
 *     ??1CMenuBand@@EAE@XZ @ 0x698CEF44 (--1CMenuBand@@EAE@XZ.c)
 *     ??0CMenuBand@@QAE@XZ @ 0x698D0BD7 (--0CMenuBand@@QAE@XZ.c)
 *     ??1CISFBand@@MAE@XZ @ 0x69CCDD13 (--1CISFBand@@MAE@XZ.c)
 *     ??_GCToolbarBand@@UAEPAXI@Z @ 0x69CCDE80 (--_GCToolbarBand@@UAEPAXI@Z.c)
 *     ??_ECToolBand@@MAEPAXI@Z @ 0x69CDB400 (--_ECToolBand@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CToolBand::~CToolBand(CToolBand *this)
{
  *((_DWORD *)this + 2) = &CToolBand::`vftable'{for `IDeskBand2'};
  *((_DWORD *)this + 3) = &CToolBand::`vftable'{for `IInputObject2'};
  *((_DWORD *)this + 4) = &CToolBand::`vftable'{for `IPersistStream'};
  *((_DWORD *)this + 5) = &CToolBand::`vftable'{for `IOleCommandTarget'};
  *((_DWORD *)this + 6) = &CToolBand::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 7) = &CToolBand::`vftable'{for `IFolderBandToolbar'};
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 4);
}
