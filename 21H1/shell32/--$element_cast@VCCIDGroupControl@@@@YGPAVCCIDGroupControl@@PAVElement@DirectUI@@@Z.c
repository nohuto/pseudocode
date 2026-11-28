/*
 * XREFs of ??$element_cast@VCCIDGroupControl@@@@YGPAVCCIDGroupControl@@PAVElement@DirectUI@@@Z @ 0x698DE426
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AAEJXZ @ 0x698DDBC8 (-_CreateControls@CSaveControlsModuleInner@@AAEJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCCIDGroupControl@@@@YGHPAVElement@DirectUI@@@Z @ 0x698DE442 (--$IsSubclassOf@VCCIDGroupControl@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<CCIDGroupControl>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<CCIDGroupControl>() )
    return this;
  return (void *)v2;
}
