/*
 * XREFs of ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x1802ED930
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x180094640 (DSA_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CEnumIDListBase@@MEAA@XZ @ 0x1800C0C24 (--1CEnumIDListBase@@MEAA@XZ.c)
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x1800DE7A8 (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x1800DE7F8 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 */

CAppletAndTaskEnum *__fastcall CAppletAndTaskEnum::`vector deleting destructor'(CAppletAndTaskEnum *this, char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CAppletAndTaskEnum::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAppletAndTaskEnum::`vftable'{for `IEnumIDList'};
  SafeRelease<CControlPanelAppletList>((CControlPanelItemListBase **)this + 4);
  SafeRelease<CControlPanelTasks>((CControlPanelTasks **)this + 5);
  CoTaskMemFree(*((LPVOID *)this + 7));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  v4 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 10) = 0LL;
  }
  CEnumIDListBase::~CEnumIDListBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
