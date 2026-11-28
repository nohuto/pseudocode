/*
 * XREFs of ??0CCategoryEntry@@QAE@KPAUICategoryDescription@@@Z @ 0x69AC2DD9
 * Callers:
 *     ?_AddCategoryEntry@CCategoryEnum@@AAEJPAUICategoryDescription@@@Z @ 0x69AC3A5B (-_AddCategoryEntry@CCategoryEnum@@AAEJPAUICategoryDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CCategoryEntry *__thiscall CCategoryEntry::CCategoryEntry(
        CCategoryEntry *this,
        unsigned int a2,
        struct ICategoryDescription *a3)
{
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 1) = a3;
  *(_DWORD *)this = a2;
  (*(void (__thiscall **)(_DWORD, struct ICategoryDescription *))(*(_DWORD *)a3 + 4))(
    *(_DWORD *)(*(_DWORD *)a3 + 4),
    a3);
  return this;
}
