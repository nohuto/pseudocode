/*
 * XREFs of ??0APPLETTASKS@@QAE@XZ @ 0x698AE066
 * Callers:
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z @ 0x698ACF10 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AAEJPAUIXmlReader@@PBG@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

APPLETTASKS *__thiscall APPLETTASKS::APPLETTASKS(APPLETTASKS *this)
{
  *((_DWORD *)this + 4) = 0;
  `eh vector constructor iterator'(
    (char *)this + 20,
    4u,
    0xCu,
    CDSA<int>::`default constructor closure',
    (void (__thiscall *)(void *))__empty_global_delete);
  return this;
}
