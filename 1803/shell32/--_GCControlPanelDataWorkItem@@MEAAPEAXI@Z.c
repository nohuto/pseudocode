/*
 * XREFs of ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1800B5D90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z @ 0x18009F698 (--$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800AC960 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800B85A0 (-Release@CControlPanelTasks@@QEAAKXZ.c)
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x1800BB1B4 (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
 */

CControlPanelDataWorkItem *__fastcall CControlPanelDataWorkItem::`scalar deleting destructor'(
        CControlPanelDataWorkItem *this,
        char a2)
{
  *(_QWORD *)this = &CControlPanelDataWorkItem::`vftable';
  SafeRelease<ITrackEvents>((CPerfTrackProvider **)this + 16);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  CControlPanelItemListBase::Release(*((CControlPanelItemListBase **)this + 12));
  CControlPanelItemListBase::Release(*((CControlPanelItemListBase **)this + 13));
  CControlPanelTasks::Release(*((CControlPanelTasks **)this + 14));
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
