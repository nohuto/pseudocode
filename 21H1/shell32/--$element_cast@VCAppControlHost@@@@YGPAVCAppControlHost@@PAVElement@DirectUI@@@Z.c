/*
 * XREFs of ??$element_cast@VCAppControlHost@@@@YGPAVCAppControlHost@@PAVElement@DirectUI@@@Z @ 0x698DE2EF
 * Callers:
 *     ?_CreateControls@CSaveControlsModuleInner@@AAEJXZ @ 0x698DDBC8 (-_CreateControls@CSaveControlsModuleInner@@AAEJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCAppControlHost@@@@YGHPAVElement@DirectUI@@@Z @ 0x698DE30B (--$IsSubclassOf@VCAppControlHost@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<CAppControlHost>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<CAppControlHost>() )
    return this;
  return (void *)v2;
}
