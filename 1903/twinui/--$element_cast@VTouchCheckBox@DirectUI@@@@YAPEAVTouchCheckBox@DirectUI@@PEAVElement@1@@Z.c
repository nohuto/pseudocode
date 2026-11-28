/*
 * XREFs of ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x18026AB58
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802735DC (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18026A760 (--$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

DirectUI::TouchCheckBox *__fastcall element_cast<DirectUI::TouchCheckBox>(DirectUI::Element *pe)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( pe && IsSubclassOf<DirectUI::TouchCheckBox>(pe) )
    return (DirectUI::TouchCheckBox *)pe;
  return (DirectUI::TouchCheckBox *)v1;
}
