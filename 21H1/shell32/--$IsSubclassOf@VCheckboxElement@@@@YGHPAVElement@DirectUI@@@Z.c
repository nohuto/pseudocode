/*
 * XREFs of ??$IsSubclassOf@VCheckboxElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A864
 * Callers:
 *     ??$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z @ 0x69B1ACFD (--$element_cast@VCheckboxElement@@@@YGPAVCheckboxElement@@PAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<CheckboxElement>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(v1, CheckboxElement::s_pClassInfo);
}
