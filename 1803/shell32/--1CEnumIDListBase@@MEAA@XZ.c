/*
 * XREFs of ??1CEnumIDListBase@@MEAA@XZ @ 0x1800C0C24
 * Callers:
 *     ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x1800BE0F0 (--_GCControlPanelCategoryEnum@@UEAAPEAXI@Z.c)
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x1801794C0 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x1802ED930 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 *     ??_GCNetFolderEnum@@EEAAPEAXI@Z @ 0x18031E8C0 (--_GCNetFolderEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumIDListBase::~CEnumIDListBase(CEnumIDListBase *this)
{
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CNavigationSite **)this + 1);
}
