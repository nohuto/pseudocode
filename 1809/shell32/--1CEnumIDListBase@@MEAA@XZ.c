/*
 * XREFs of ??1CEnumIDListBase@@MEAA@XZ @ 0x1800F9038
 * Callers:
 *     ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x1800F9000 (--_GCControlPanelCategoryEnum@@UEAAPEAXI@Z.c)
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x1801BE4E0 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x18034E9F0 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 *     ??_GCNetFolderEnum@@EEAAPEAXI@Z @ 0x180381C50 (--_GCNetFolderEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumIDListBase::~CEnumIDListBase(CEnumIDListBase *this)
{
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
