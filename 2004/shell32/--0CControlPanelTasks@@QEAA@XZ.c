/*
 * XREFs of ??0CControlPanelTasks@@QEAA@XZ @ 0x180105270
 * Callers:
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x1801050A8 (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x180388878 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112418 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=3
CControlPanelTasks *__fastcall CControlPanelTasks::CControlPanelTasks(CControlPanelTasks *this)
{
  *(_QWORD *)this = 0LL;
  `eh vector constructor iterator'(
    (char *)this + 8,
    8uLL,
    0xCuLL,
    (void (*)(void *))CDSA<MENUIDMAP>::`default constructor closure',
    (void (*)(void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 1;
  *((_BYTE *)this + 168) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  return this;
}
