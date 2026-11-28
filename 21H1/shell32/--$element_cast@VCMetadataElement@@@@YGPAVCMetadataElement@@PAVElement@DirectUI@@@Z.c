/*
 * XREFs of ??$element_cast@VCMetadataElement@@@@YGPAVCMetadataElement@@PAVElement@DirectUI@@@Z @ 0x698F6EB1
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z @ 0x698F2D40 (-OnEvent@CStatusBarModuleInner@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIPropertyDescription@@PAUIPropertyValue@@@Z @ 0x698F6E32 (-_AppendPropertyField@CStatusBarModuleInner@@AAEJPAVDUIXmlParser@DirectUI@@PAVElement@3@PAUIProp.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXmlParser@DirectUI@@@Z @ 0x69BEDB37 (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IAEJABU_tagpropertykey@@ABUtagPROPVARIANT@@PBG2PAVDUIXm.c)
 * Callees:
 *     ??$IsSubclassOf@VCMetadataElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x698F6ECD (--$IsSubclassOf@VCMetadataElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<CMetadataElement>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<CMetadataElement>() )
    return this;
  return (void *)v2;
}
