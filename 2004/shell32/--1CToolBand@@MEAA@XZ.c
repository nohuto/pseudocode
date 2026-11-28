/*
 * XREFs of ??1CToolBand@@MEAA@XZ @ 0x180541E1C
 * Callers:
 *     _CMenuBand::CMenuBand_::_1_::dtor$0 @ 0x18013BDCC (_CMenuBand--CMenuBand_--_1_--dtor$0.c)
 *     ??1CISFBand@@MEAA@XZ @ 0x1805307D8 (--1CISFBand@@MEAA@XZ.c)
 *     ??_ECToolbarBand@@UEAAPEAXI@Z @ 0x180530970 (--_ECToolbarBand@@UEAAPEAXI@Z.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x1805389BC (--1CMenuBand@@EEAA@XZ.c)
 *     ??_ECToolBand@@MEAAPEAXI@Z @ 0x180541E90 (--_ECToolBand@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CToolBand::~CToolBand(CToolBand *this)
{
  *((_QWORD *)this + 2) = &CToolBand::`vftable'{for `IDeskBand2'};
  *((_QWORD *)this + 3) = &CToolBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CToolBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CToolBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CToolBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CToolBand::`vftable'{for `IFolderBandToolbar'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
