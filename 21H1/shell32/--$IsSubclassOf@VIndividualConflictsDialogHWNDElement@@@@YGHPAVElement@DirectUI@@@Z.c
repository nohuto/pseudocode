/*
 * XREFs of ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x69C2FD33
 * Callers:
 *     ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QAEJPAPAVIndividualConflictsDialogHWNDElement@@@Z @ 0x69C2FC4C (--$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QAEJPAPAVIndividualConf.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall IsSubclassOf<IndividualConflictsDialogHWNDElement>(void *this)
{
  int v1; // edi

  v1 = (*(int (__thiscall **)(void *))(*(_DWORD *)this + 140))(this);
  return (*(unsigned __int8 (__thiscall **)(int, void *))(*(_DWORD *)v1 + 40))(
           v1,
           IndividualConflictsDialogHWNDElement::Class);
}
