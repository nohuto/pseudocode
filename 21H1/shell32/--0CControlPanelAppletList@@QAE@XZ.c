/*
 * XREFs of ??0CControlPanelAppletList@@QAE@XZ @ 0x698EC319
 * Callers:
 *     ?Load@CControlPanelCategoryModuleInner@@QAEJXZ @ 0x698EC19B (-Load@CControlPanelCategoryModuleInner@@QAEJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z @ 0x69B8388D (-Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CControlPanelAppletList *__thiscall CControlPanelAppletList::CControlPanelAppletList(CControlPanelAppletList *this)
{
  CControlPanelAppletList *result; // eax

  *((_DWORD *)this + 1) = 1;
  *((_DWORD *)this + 2) = 0;
  *(_DWORD *)this = &CControlPanelAppletList::`vftable';
  *((_DWORD *)this + 3) = 0;
  `eh vector constructor iterator'(
    (char *)this + 16,
    4u,
    0xCu,
    (void (__thiscall *)(void *))CDSA<int>::`default constructor closure',
    (void (__thiscall *)(void *))__empty_global_delete);
  *((_DWORD *)this + 16) = -1;
  result = this;
  *((_BYTE *)this + 68) = 0;
  return result;
}
