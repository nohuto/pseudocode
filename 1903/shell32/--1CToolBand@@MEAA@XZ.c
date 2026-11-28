/*
 * XREFs of ??1CToolBand@@MEAA@XZ @ 0x1805181AC
 * Callers:
 *     ??1CISFBand@@MEAA@XZ @ 0x180506D98 (--1CISFBand@@MEAA@XZ.c)
 *     ??_ECToolbarBand@@UEAAPEAXI@Z @ 0x180506F30 (--_ECToolbarBand@@UEAAPEAXI@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18050EEAC (--1CMenuBand@@EEAA@XZ.c)
 *     ??_ECToolBand@@MEAAPEAXI@Z @ 0x180518210 (--_ECToolBand@@MEAAPEAXI@Z.c)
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
  SafeRelease<IItemCollection>((__int64 *)this + 1);
}
