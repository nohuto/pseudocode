/*
 * XREFs of ??$IsSubclassOf@VCheckboxContentElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x69C2D5D6
 * Callers:
 *     ?_CreateAndAddLabel@CheckboxElement@@AAEJXZ @ 0x69C2EE18 (-_CreateAndAddLabel@CheckboxElement@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<CheckboxContentElement>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(v1, CheckboxContentElement::s_pClassInfo);
}
