/*
 * XREFs of ??$element_cast@VCSplitButton@@@@YGPAVCSplitButton@@PAVElement@DirectUI@@@Z @ 0x69B60C77
 * Callers:
 *     ?_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@PAH33@Z @ 0x698C7591 (-_UpdateButton@CCommandModuleInner@@AAEJPAUIShellFolder@@PAU_ITEMID_CHILD@@PAUIShellItemArray@@P.c)
 *     ?_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z @ 0x69B61B9B (-_InsertBackgroundTaskButton@CCommandModuleInner@@AAEXPBUExplorerCommandItem@@I@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VCSplitButton@@@@YGHPAVElement@DirectUI@@@Z @ 0x69B60C22 (--$IsSubclassOf@VCSplitButton@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<CSplitButton>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<CSplitButton>(this) )
    return this;
  return (void *)v2;
}
