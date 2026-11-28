/*
 * XREFs of ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x180022D04
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x180022BCC (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z @ 0x18019B260 (--_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x18039759C (--1CRatingsControl@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(CSHAccessibleHWNDBase *this)
{
  *(_QWORD *)this = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  CSHAccessibleBase::~CSHAccessibleBase(this);
}
