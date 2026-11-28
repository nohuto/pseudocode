/*
 * XREFs of ??$element_cast@VShellItemLink@@@@YGPAVShellItemLink@@PAVElement@DirectUI@@@Z @ 0x69B1AD89
 * Callers:
 *     ?_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPart@@@Z @ 0x69C2F80C (-_UpdateHeaderElementValues@OperationTileHeader@@AAEJ_KPAUIShellItem@@1QBUOperationTileHeaderPar.c)
 *     ?_InitializeLocation@IndividualConflictsDialogHWNDElement@@AAEJPAUIShellItem@@_NPBG22222PAVElement@DirectUI@@@Z @ 0x69C347F0 (-_InitializeLocation@IndividualConflictsDialogHWNDElement@@AAEJPAUIShellItem@@_NPBG22222PAVEleme.c)
 * Callees:
 *     ??$IsSubclassOf@VShellItemLink@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B1A9F4 (--$IsSubclassOf@VShellItemLink@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<ShellItemLink>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<ShellItemLink>(this) )
    return this;
  return (void *)v2;
}
