/*
 * XREFs of ??0CControlPanelAppletList@@QEAA@XZ @ 0x1800F6824
 * Callers:
 *     ?Load@CControlPanelCategoryModuleInner@@QEAAJXZ @ 0x1800F66E4 (-Load@CControlPanelCategoryModuleInner@@QEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x180355C78 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800CA130 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 */

CControlPanelAppletList *__fastcall CControlPanelAppletList::CControlPanelAppletList(CControlPanelAppletList *this)
{
  CControlPanelAppletList *result; // rax

  *((_DWORD *)this + 2) = 1;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CControlPanelAppletList::`vftable';
  `vector constructor iterator'(
    (char *)this + 32,
    8LL,
    12LL,
    (void (__fastcall *)(char *))CDSA<MENUIDMAP>::`default constructor closure');
  *((_DWORD *)this + 32) = -1;
  result = this;
  *((_BYTE *)this + 132) = 0;
  return result;
}
