/*
 * XREFs of ??$element_cast@VCPropertyButton@@@@YGPAVCPropertyButton@@PAVElement@DirectUI@@@Z @ 0x69BF7053
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x698F2D40 (-OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_AppendButtonField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyStoreCache@@PAUIPropertyDescription@@@Z @ 0x69BF725A (-_AppendButtonField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIProper.c)
 * Callees:
 *     ??$IsSubclassOf@VCPropertyButton@@@@YGHPAVElement@DirectUI@@@Z @ 0x69BF701A (--$IsSubclassOf@VCPropertyButton@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<CPropertyButton>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<CPropertyButton>(this) )
    return this;
  return (void *)v2;
}
