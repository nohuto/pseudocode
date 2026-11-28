/*
 * XREFs of ??0CControlPanelAppletList@@QEAA@XZ @ 0x180105204
 * Callers:
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x1801050A8 (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x180388878 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180112418 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=1
CControlPanelAppletList *__fastcall CControlPanelAppletList::CControlPanelAppletList(CControlPanelAppletList *this)
{
  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CControlPanelAppletList::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  `eh vector constructor iterator'(
    (char *)this + 32,
    8uLL,
    0xCuLL,
    (void (*)(void *))CDSA<MENUIDMAP>::`default constructor closure',
    (void (*)(void *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
  *((_DWORD *)this + 32) = -1;
  *((_BYTE *)this + 132) = 0;
  return this;
}
