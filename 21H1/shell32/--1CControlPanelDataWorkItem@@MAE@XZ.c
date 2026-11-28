/*
 * XREFs of ??1CControlPanelDataWorkItem@@MAE@XZ @ 0x698C2556
 * Callers:
 *     ??_GCControlPanelDataWorkItem@@MAEPAXI@Z @ 0x698C2480 (--_GCControlPanelDataWorkItem@@MAEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?Release@CControlPanelItemListBase@@QAGKXZ @ 0x698C25C9 (-Release@CControlPanelItemListBase@@QAGKXZ.c)
 *     ?Release@CControlPanelTasks@@QAGKXZ @ 0x698C31DE (-Release@CControlPanelTasks@@QAGKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CControlPanelDataWorkItem::~CControlPanelDataWorkItem(CControlPanelDataWorkItem *this)
{
  CControlPanelItemListBase *v2; // [esp+0h] [ebp-14h]
  CControlPanelItemListBase *v3; // [esp+0h] [ebp-14h]
  CControlPanelTasks *v4; // [esp+0h] [ebp-14h]

  *(_DWORD *)this = &CControlPanelDataWorkItem::`vftable';
  SafeRelease<IFolderFilter>((int *)this + 18);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
  CControlPanelItemListBase::Release(v2);
  CControlPanelItemListBase::Release(v3);
  CControlPanelTasks::Release(v4);
  *(_DWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
