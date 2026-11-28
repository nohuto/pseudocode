/*
 * XREFs of ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1800F6280
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x1800F6310 (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800F638C (-Release@CControlPanelTasks@@QEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
CControlPanelDataWorkItem *__fastcall CControlPanelDataWorkItem::`scalar deleting destructor'(
        CControlPanelDataWorkItem *this,
        char a2)
{
  *(_QWORD *)this = &CControlPanelDataWorkItem::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 16);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  CControlPanelItemListBase::Release(*((CControlPanelItemListBase **)this + 12));
  CControlPanelItemListBase::Release(*((CControlPanelItemListBase **)this + 13));
  CControlPanelTasks::Release(*((CControlPanelTasks **)this + 14));
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
