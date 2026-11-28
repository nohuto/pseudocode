/*
 * XREFs of ??0CControlPanelTasks@@QAE@XZ @ 0x698EC2C1
 * Callers:
 *     ?Load@CControlPanelCategoryModuleInner@@QAEJXZ @ 0x698EC19B (-Load@CControlPanelCategoryModuleInner@@QAEJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z @ 0x69B8388D (-Init@CAppletAndTaskEnum@@QAEJKPBGPAUICondition@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CControlPanelTasks *__thiscall CControlPanelTasks::CControlPanelTasks(CControlPanelTasks *this)
{
  *(_DWORD *)this = 0;
  `eh vector constructor iterator'(
    (char *)this + 4,
    4u,
    0xCu,
    (void (__thiscall *)(void *))CDSA<int>::`default constructor closure',
    (void (__thiscall *)(void *))__empty_global_delete);
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 1;
  *((_BYTE *)this + 92) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 68));
  return this;
}
