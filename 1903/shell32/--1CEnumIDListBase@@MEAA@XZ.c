/*
 * XREFs of ??1CEnumIDListBase@@MEAA@XZ @ 0x1800F00FC
 * Callers:
 *     ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x1800F00C0 (--_GCControlPanelCategoryEnum@@UEAAPEAXI@Z.c)
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x1801C11F0 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x180354960 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumIDListBase::~CEnumIDListBase(CEnumIDListBase *this)
{
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((__int64 *)this + 1);
}
