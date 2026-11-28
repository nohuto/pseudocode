/*
 * XREFs of ??1CToolBand@@MEAA@XZ @ 0x1800A24AC
 * Callers:
 *     ??1CMenuBand@@EEAA@XZ @ 0x1800A2040 (--1CMenuBand@@EEAA@XZ.c)
 *     ??1CISFBand@@MEAA@XZ @ 0x18048EF30 (--1CISFBand@@MEAA@XZ.c)
 *     ??_ECToolBand@@MEAAPEAXI@Z @ 0x18048F0A0 (--_ECToolBand@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CToolBand::~CToolBand(CToolBand *this)
{
  *((_QWORD *)this + 2) = &CToolBand::`vftable'{for `IDeskBand2'};
  *((_QWORD *)this + 3) = &CToolBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CToolBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CToolBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CToolBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CToolBand::`vftable'{for `IFolderBandToolbar'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 1);
}
